/*
 * XREFs of ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z @ 0x18023E634
 * Callers:
 *     ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ @ 0x18023E8EC (-InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??$AtlMultiply@_K@ATL@@YAJPEA_K_K1@Z @ 0x180053778 (--$AtlMultiply@_K@ATL@@YAJPEA_K_K1@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800545FC (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180054698 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180055074 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?GetNext@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAAEAPEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@AEAPEAU__POSITION@@@Z @ 0x1800B9CBC (-GetNext@-$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V-$CElementTraits@PEAUVIS.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x18023A54C (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SettingsCopier::CopyATSettings(SettingsCopier *this, HKEY *a2, HKEY *a3)
{
  _QWORD *v7; // rcx
  LPCWSTR **Next; // rax
  LPCWSTR *v9; // rbx
  unsigned __int16 *v10; // r9
  DWORD i; // edi
  void *v12; // rbx
  LSTATUS v13; // eax
  LPBYTE lpData; // [rsp+38h] [rbp-D0h]
  DWORD cbData; // [rsp+48h] [rbp-C0h] BYREF
  DWORD cchValueName; // [rsp+4Ch] [rbp-BCh] BYREF
  DWORD Type[2]; // [rsp+50h] [rbp-B8h] BYREF
  void *v18; // [rsp+58h] [rbp-B0h]
  size_t Size; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD *v20; // [rsp+68h] [rbp-A0h] BYREF
  HKEY hKey[3]; // [rsp+70h] [rbp-98h] BYREF
  HKEY v22[4]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR ValueName[264]; // [rsp+A8h] [rbp-60h] BYREF

  v22[3] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  if ( RegDeleteTreeW(*a3, 0LL) )
    return 2147500037LL;
  v7 = *(_QWORD **)ATManager::GetAccommodations(*(_QWORD *)this);
  v20 = v7;
  while ( v20 )
  {
    Next = (LPCWSTR **)ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::GetNext(
                         (__int64)v7,
                         &v20);
    v9 = *Next;
    if ( *((_DWORD *)*Next + 17) )
    {
      memset(hKey, 0, sizeof(hKey));
      memset(v22, 0, 24);
      if ( !(unsigned int)ATL::CRegKey::Open(hKey, *a2, *v9, 0x20019u)
        && !(unsigned int)ATL::CRegKey::Create(v22, *a3, *v9, v10, 1u, 0x2001Fu, (HKEY)lpData, &cchValueName) )
      {
        for ( i = 0; ; ++i )
        {
          cchValueName = 260;
          cbData = 0;
          v12 = 0LL;
          v18 = 0LL;
          v13 = RegEnumValueW(hKey[0], i, ValueName, &cchValueName, 0LL, Type, 0LL, &cbData);
          if ( !v13 || v13 == 234 )
          {
            Size = 0LL;
            if ( (int)ATL::AtlMultiply<unsigned __int64>(&Size, cbData, 1uLL) < 0
              || (v12 = malloc(Size), (v18 = v12) == 0LL) )
            {
              free(v12);
              v18 = 0LL;
              ATL::CRegKey::Close(v22);
              ATL::CRegKey::Close(hKey);
              return 2147942414LL;
            }
            cchValueName = 260;
            v13 = RegEnumValueW(hKey[0], i, ValueName, &cchValueName, 0LL, Type, (LPBYTE)v12, &cbData);
          }
          if ( v13 )
          {
            if ( v13 == 259 || i > 0x64 )
            {
              free(v12);
              v18 = 0LL;
              break;
            }
          }
          else
          {
            RegSetValueExW(v22[0], ValueName, 0, Type[0], (const BYTE *)v12, cbData);
          }
          free(v12);
          v18 = 0LL;
        }
      }
      ATL::CRegKey::Close(v22);
      ATL::CRegKey::Close(hKey);
    }
  }
  return 0LL;
}
