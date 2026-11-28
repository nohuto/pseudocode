/*
 * XREFs of ?_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x18003FD4C
 * Callers:
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x18003F754 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAJ_K0@Z @ 0x1800364DC (-_EnsureCapacity@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVEleme.c)
 *     ?_IsBrowserApp@@YA_NPEAUHKEY__@@PEBG@Z @ 0x18003FF98 (-_IsBrowserApp@@YA_NPEAUHKEY__@@PEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801A35A8 (__report_rangecheckfailure.c)
 */

__int64 __fastcall _EnumerateBrowserApps(struct CSimpleCaseInsensitiveOrdinalStringArray *a1)
{
  int v2; // ebx
  int v3; // r15d
  HKEY *v4; // r12
  HKEY v5; // r13
  LSTATUS v6; // eax
  DWORD v7; // r14d
  LSTATUS v8; // eax
  unsigned __int64 v9; // rax
  int v10; // edx
  int v11; // ecx
  __int64 v13; // r9
  __int64 v14; // rdx
  _QWORD *v15; // r8
  void *pv; // [rsp+48h] [rbp-C0h]
  HKEY hKey; // [rsp+50h] [rbp-B8h] BYREF
  DWORD cbData; // [rsp+58h] [rbp-B0h] BYREF
  DWORD cchValueName; // [rsp+5Ch] [rbp-ACh] BYREF
  DWORD Type; // [rsp+60h] [rbp-A8h] BYREF
  BYTE Data[2]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR ValueName[264]; // [rsp+278h] [rbp+170h] BYREF

  v2 = CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
         (__int64)a1,
         2uLL);
  if ( v2 < 0 )
    return (unsigned int)v2;
  v3 = 0;
  v4 = (HKEY *)&unk_180613D10;
  do
  {
    if ( (unsigned __int64)v3 >= 2 )
      return (unsigned int)v2;
    v5 = *v4;
    v6 = RegOpenKeyExW(*v4, L"Software\\RegisteredApplications", 0, 0x20019u, &hKey);
    v2 = v6;
    if ( v6 > 0 )
      v2 = (unsigned __int16)v6 | 0x80070000;
    if ( v2 == -2147024894 || v2 == -2147024891 )
    {
      v2 = 0;
      goto LABEL_20;
    }
    if ( v2 < 0 )
      goto LABEL_20;
    v7 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        cchValueName = 260;
        cbData = 518;
        v8 = RegEnumValueW(hKey, v7, ValueName, &cchValueName, 0LL, &Type, Data, &cbData);
        v2 = v8;
        if ( v8 > 0 )
          v2 = (unsigned __int16)v8 | 0x80070000;
        ++v7;
        if ( v2 < 0 || Type != 1 )
        {
          if ( v2 == -2147024662 )
            v2 = 0;
          goto LABEL_16;
        }
        v9 = 2 * ((unsigned __int64)cbData >> 1);
        if ( v9 >= 0x208 )
          _report_rangecheckfailure();
        *(_WORD *)&Data[v9] = 0;
        if ( _IsBrowserApp(v5, (const unsigned __int16 *)Data) )
          break;
LABEL_16:
        if ( v2 < 0 )
          goto LABEL_17;
      }
      v13 = -1LL;
      do
        ++v13;
      while ( ValueName[v13] );
      v2 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, (unsigned int)ValueName, v13);
      if ( v2 < 0 )
        break;
      v14 = *((_QWORD *)a1 + 1);
      v2 = 0;
      if ( v14 != *((_QWORD *)a1 + 3)
        || (v2 = CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
                   (__int64)a1,
                   v14 + 1),
            v2 >= 0) )
      {
        v15 = (_QWORD *)(*(_QWORD *)a1 + 8 * (*((_QWORD *)a1 + 1))++);
        if ( v15 )
          *v15 = pv;
      }
      if ( v2 < 0 )
      {
        CoTaskMemFree(pv);
        goto LABEL_16;
      }
    }
LABEL_17:
    if ( v2 == -2147024637 )
      v2 = 0;
    RegCloseKey(hKey);
LABEL_20:
    ++v3;
    ++v4;
  }
  while ( v2 >= 0 );
  return (unsigned int)v2;
}
