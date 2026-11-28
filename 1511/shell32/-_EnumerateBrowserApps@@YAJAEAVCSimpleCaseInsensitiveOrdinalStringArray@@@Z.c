/*
 * XREFs of ?_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1800BD48C
 * Callers:
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x1800BD074 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180008994 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_IsBrowserApp@@YA_NPEAUHKEY__@@PEBG@Z @ 0x1800BD6E0 (-_IsBrowserApp@@YA_NPEAUHKEY__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801661B8 (__report_rangecheckfailure.c)
 *     WPP_SF_L @ 0x1803F90A8 (WPP_SF_L.c)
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
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  void *v17; // rsi
  _QWORD *v18; // r8
  PHKEY phkResult; // [rsp+28h] [rbp-E0h]
  LPVOID pv; // [rsp+48h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B8h] BYREF
  DWORD cbData; // [rsp+58h] [rbp-B0h] BYREF
  DWORD cchValueName; // [rsp+5Ch] [rbp-ACh] BYREF
  DWORD Type; // [rsp+60h] [rbp-A8h] BYREF
  BYTE Data[2]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR ValueName[264]; // [rsp+278h] [rbp+170h] BYREF

  v2 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
         (__int64)a1,
         2uLL);
  if ( v2 < 0 )
    return (unsigned int)v2;
  v3 = 0;
  v4 = (HKEY *)&unk_18062D2D0;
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
          {
            if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
            {
              WPP_SF_L(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), v9, v10, 2147942634LL);
            }
            v2 = 0;
          }
          goto LABEL_16;
        }
        v11 = 2 * ((unsigned __int64)cbData >> 1);
        if ( v11 >= 0x208 )
          _report_rangecheckfailure();
        *(_WORD *)&Data[v11] = 0;
        if ( _IsBrowserApp(v5, (LPCWSTR)Data) )
          break;
LABEL_16:
        if ( v2 < 0 )
          goto LABEL_17;
      }
      v15 = -1LL;
      do
        ++v15;
      while ( ValueName[v15] );
      v2 = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, ValueName, v15, (__int64)phkResult, (char **)&pv);
      if ( v2 < 0 )
        break;
      v16 = *((_QWORD *)a1 + 1);
      v2 = 0;
      v17 = pv;
      if ( v16 != *((_QWORD *)a1 + 3)
        || (v2 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                   (__int64)a1,
                   v16 + 1),
            v2 >= 0) )
      {
        v18 = (_QWORD *)(*(_QWORD *)a1 + 8 * (*((_QWORD *)a1 + 1))++);
        if ( v18 )
          *v18 = v17;
      }
      if ( v2 < 0 )
      {
        CoTaskMemFree(v17);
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
