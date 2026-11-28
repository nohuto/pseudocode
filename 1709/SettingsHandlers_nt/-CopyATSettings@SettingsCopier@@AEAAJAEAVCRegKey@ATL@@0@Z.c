/*
 * XREFs of ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z @ 0x1801FB710
 * Callers:
 *     ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ @ 0x1801FB980 (-InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??$AtlMultiply@_K@ATL@@YAJPEA_K_K1@Z @ 0x18004AB58 (--$AtlMultiply@_K@ATL@@YAJPEA_K_K1@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x18004BDEC (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18004BEBC (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18004CBC4 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?GetNext@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAAEAPEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@AEAPEAU__POSITION@@@Z @ 0x1800A58DC (-GetNext@-$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V-$CElementTraits@PEAUVIS.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x1801F7C38 (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 */

__int64 __fastcall SettingsCopier::CopyATSettings(SettingsCopier *this, HKEY *a2, HKEY *a3)
{
  _QWORD *v7; // rcx
  LPCWSTR **Next; // rax
  LPCWSTR *v9; // rbx
  const WCHAR *v10; // r8
  HKEY v11; // rdx
  unsigned __int16 *v12; // r9
  DWORD i; // edi
  void *v14; // rbx
  LSTATUS v15; // eax
  LPBYTE lpData; // [rsp+30h] [rbp-D0h]
  DWORD cbData; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchValueName; // [rsp+44h] [rbp-BCh] BYREF
  DWORD Type; // [rsp+48h] [rbp-B8h] BYREF
  size_t Size; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v21; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hKey[3]; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v23[3]; // [rsp+78h] [rbp-88h] BYREF
  WCHAR ValueName[264]; // [rsp+90h] [rbp-70h] BYREF

  if ( RegDeleteTreeW(*a3, 0LL) )
    return 2147500037LL;
  v7 = *(_QWORD **)ATManager::GetAccommodations(*(_QWORD *)this);
  v21 = v7;
  if ( !v7 )
    return 0LL;
  while ( 1 )
  {
    Next = (LPCWSTR **)ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::GetNext(
                         (__int64)v7,
                         &v21);
    v9 = *Next;
    if ( *((_DWORD *)*Next + 17) )
      break;
LABEL_20:
    if ( !v21 )
      return 0LL;
  }
  v10 = *v9;
  v11 = *a2;
  memset(hKey, 0, sizeof(hKey));
  memset(v23, 0, sizeof(v23));
  if ( (unsigned int)ATL::CRegKey::Open(hKey, v11, v10, 0x20019u)
    || (unsigned int)ATL::CRegKey::Create(v23, *a3, *v9, v12, 1u, 0x2001Fu, (HKEY)lpData, &cchValueName) )
  {
LABEL_19:
    ATL::CRegKey::Close(v23);
    ATL::CRegKey::Close(hKey);
    goto LABEL_20;
  }
  for ( i = 0; ; ++i )
  {
    cchValueName = 260;
    v14 = 0LL;
    cbData = 0;
    v15 = RegEnumValueW(hKey[0], i, ValueName, &cchValueName, 0LL, &Type, 0LL, &cbData);
    if ( !v15 || v15 == 234 )
      break;
LABEL_13:
    if ( v15 )
    {
      if ( v15 == 259 || i > 0x64 )
      {
        free(v14);
        goto LABEL_19;
      }
    }
    else
    {
      RegSetValueExW(v23[0], ValueName, 0, Type, (const BYTE *)v14, cbData);
    }
    free(v14);
  }
  Size = 0LL;
  if ( (int)ATL::AtlMultiply<unsigned __int64>(&Size, cbData, 1uLL) >= 0 )
  {
    v14 = malloc(Size);
    if ( v14 )
    {
      cchValueName = 260;
      v15 = RegEnumValueW(hKey[0], i, ValueName, &cchValueName, 0LL, &Type, (LPBYTE)v14, &cbData);
      goto LABEL_13;
    }
  }
  free(v14);
  ATL::CRegKey::Close(v23);
  ATL::CRegKey::Close(hKey);
  return 2147942414LL;
}
