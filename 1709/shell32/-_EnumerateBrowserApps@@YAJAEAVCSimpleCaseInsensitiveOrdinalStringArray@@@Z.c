/*
 * XREFs of ?_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1800B9584
 * Callers:
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x180046074 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z @ 0x18007A0CC (-_EnsureCapacity@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInse.c)
 *     ?_IsBrowserApp@@YA_NPEAUHKEY__@@PEBG@Z @ 0x1800B97C0 (-_IsBrowserApp@@YA_NPEAUHKEY__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180103CB4 (__report_rangecheckfailure.c)
 */

int __fastcall _EnumerateBrowserApps(struct CSimpleCaseInsensitiveOrdinalStringArray *a1)
{
  int result; // eax
  unsigned int v3; // r15d
  HKEY *v4; // r12
  HKEY v5; // r13
  DWORD v6; // r14d
  LSTATUS v7; // eax
  __int64 v8; // rcx
  int v9; // ebx
  unsigned __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  void *v15; // rsi
  _QWORD *v16; // r8
  PHKEY phkResult; // [rsp+28h] [rbp-E0h]
  LPVOID pv; // [rsp+48h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B8h] BYREF
  DWORD cbData; // [rsp+58h] [rbp-B0h] BYREF
  DWORD cchValueName; // [rsp+5Ch] [rbp-ACh] BYREF
  DWORD Type; // [rsp+60h] [rbp-A8h] BYREF
  BYTE Data[2]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR ValueName[264]; // [rsp+278h] [rbp+170h] BYREF

  result = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
             (__int64)a1,
             2uLL);
  if ( result < 0 )
    return result;
  v3 = 0;
  v4 = (HKEY *)&unk_1805572C8;
  do
  {
    if ( v3 >= 2 )
      return result;
    v5 = *v4;
    result = RegOpenKeyExW(*v4, L"Software\\RegisteredApplications", 0, 0x20019u, &hKey);
    if ( result > 0 )
      result = (unsigned __int16)result | 0x80070000;
    if ( result == -2147024894 || result == -2147024891 )
    {
      result = 0;
      goto LABEL_19;
    }
    if ( result < 0 )
      goto LABEL_19;
    v6 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        cchValueName = 260;
        cbData = 518;
        v7 = RegEnumValueW(hKey, v6, ValueName, &cchValueName, 0LL, &Type, Data, &cbData);
        v9 = v7;
        if ( v7 > 0 )
          v9 = (unsigned __int16)v7 | 0x80070000;
        ++v6;
        if ( v9 < 0 || Type != 1 )
        {
          if ( v9 == -2147024662 )
            v9 = 0;
          goto LABEL_16;
        }
        v10 = cbData & 0xFFFFFFFE;
        if ( v10 >= 0x208 )
          _report_rangecheckfailure(v8);
        *(_WORD *)&Data[v10] = 0;
        if ( _IsBrowserApp(v5, (const unsigned __int16 *)Data) )
          break;
LABEL_16:
        if ( v9 < 0 )
          goto LABEL_17;
      }
      v13 = -1LL;
      do
        ++v13;
      while ( ValueName[v13] );
      v9 = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, ValueName, v13, (__int64)phkResult, (char **)&pv);
      if ( v9 < 0 )
        break;
      v14 = *((_QWORD *)a1 + 1);
      v9 = 0;
      v15 = pv;
      if ( v14 != *((_QWORD *)a1 + 3)
        || (v9 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                   (__int64)a1,
                   v14 + 1),
            v9 >= 0) )
      {
        v16 = (_QWORD *)(*(_QWORD *)a1 + 8 * (*((_QWORD *)a1 + 1))++);
        if ( v16 )
          *v16 = v15;
      }
      if ( v9 < 0 )
      {
        CoTaskMemFree(v15);
        goto LABEL_16;
      }
    }
LABEL_17:
    RegCloseKey(hKey);
    result = 0;
    if ( v9 != -2147024637 )
      result = v9;
LABEL_19:
    ++v3;
    ++v4;
  }
  while ( result >= 0 );
  return result;
}
