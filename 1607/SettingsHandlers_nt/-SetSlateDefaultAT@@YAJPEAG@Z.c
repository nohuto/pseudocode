/*
 * XREFs of ?SetSlateDefaultAT@@YAJPEAG@Z @ 0x1802965BC
 * Callers:
 *     ?SetValue@CWindowsVolumeUpSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18005BDC0 (-SetValue@CWindowsVolumeUpSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x18004FDE4 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18004FE90 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?SetDWORDValue@CRegKey@ATL@@QEAAJPEBGK@Z @ 0x1800527A8 (-SetDWORDValue@CRegKey@ATL@@QEAAJPEBGK@Z.c)
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z @ 0x1800529C8 (-SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z.c)
 *     ?GetNext@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAAEAPEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@AEAPEAU__POSITION@@@Z @ 0x18009D5EC (-GetNext@-$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V-$CElementTraits@PEAUVIS.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x180296988 (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x180296A1C (--1ATManager@@QEAA@XZ.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x180296AA0 (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SetSlateDefaultAT(char *a1, __int64 a2, __int64 a3, unsigned __int16 *a4)
{
  unsigned int v5; // ebx
  LSTATUS v7; // edi
  __int64 v8; // rcx
  _QWORD *Next; // rax
  __int64 v10; // r14
  __int64 v11; // r8
  const wchar_t *v12; // rax
  __int64 v13; // r8
  int v14; // edx
  char *v15; // rax
  char *v16; // r8
  int v17; // edx
  signed int LastError; // eax
  HKEY v19; // [rsp+38h] [rbp-D0h]
  HKEY v20[4]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v21[304]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD *v22; // [rsp+1B8h] [rbp+B0h] BYREF

  v20[3] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v5 = 0;
  if ( a1 && !*(_WORD *)a1 )
    return 2147942487LL;
  memset(v20, 0, 24);
  if ( (unsigned int)ATL::CRegKey::Create(
                       v20,
                       HKEY_CURRENT_USER,
                       L"Control Panel\\Accessibility\\SlateLaunch\\",
                       a4,
                       0,
                       0x20006u,
                       v19,
                       0LL) )
    goto LABEL_26;
  v7 = 0;
  if ( a1 )
  {
    ATManager::ATManager((ATManager *)v21, 0);
    v8 = *(_QWORD *)ATManager::GetAccommodations(v21);
    v22 = (_QWORD *)v8;
    if ( v8 )
    {
      while ( 1 )
      {
        Next = ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::GetNext(
                 v8,
                 &v22);
        v10 = *Next;
        v11 = *(_QWORD *)(*Next + 40LL);
        if ( *(int *)(v11 - 16) > 0 )
        {
          v12 = L"SystemSetting";
          v13 = v11 - (_QWORD)L"SystemSetting";
          do
          {
            v14 = *(const wchar_t *)((char *)v12 + v13);
            v8 = (unsigned int)*v12 - v14;
            if ( (_DWORD)v8 )
              break;
            ++v12;
          }
          while ( v14 );
          if ( (_DWORD)v8 )
          {
            v15 = *(char **)(v10 + 8);
            v16 = (char *)(a1 - v15);
            do
            {
              v17 = *(unsigned __int16 *)&v16[(_QWORD)v15];
              v8 = (unsigned int)*(unsigned __int16 *)v15 - v17;
              if ( (_DWORD)v8 )
                break;
              v15 += 2;
            }
            while ( v17 );
            if ( !(_DWORD)v8 )
              break;
          }
        }
        if ( !v7 )
          v7 = 2;
        if ( !v22 )
          goto LABEL_24;
      }
      v7 = ATL::CRegKey::SetDWORDValue(v20, (const WCHAR *)L"LaunchAT", 1);
      if ( !v7 )
        v7 = ATL::CRegKey::SetStringValue(v20, (const WCHAR *)L"ATapp", *(const BYTE **)v10);
    }
LABEL_24:
    ATManager::~ATManager((ATManager *)v21);
  }
  else
  {
    if ( ATL::CRegKey::SetDWORDValue(v20, (const WCHAR *)L"LaunchAT", 0) )
      goto LABEL_26;
    v7 = ATL::CRegKey::SetStringValue(v20, (const WCHAR *)L"ATapp", (const BYTE *)&PreviousValue);
  }
  if ( v7 )
  {
LABEL_26:
    LastError = GetLastError();
    if ( LastError > 0 )
      v5 = (unsigned __int16)LastError | 0x80070000;
    else
      v5 = LastError;
  }
  ATL::CRegKey::Close(v20);
  return v5;
}
