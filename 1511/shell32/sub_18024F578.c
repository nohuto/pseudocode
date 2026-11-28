/*
 * XREFs of sub_18024F578 @ 0x18024F578
 * Callers:
 *     sub_18024E110 @ 0x18024E110 (sub_18024E110.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180008994 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18024F578(__int64 lpString2, _QWORD *a2)
{
  const WCHAR *v3; // rbp
  int i; // esi
  __int64 v5; // rbx
  unsigned __int64 v6; // r9
  int v7; // eax
  void *v8; // rbx
  __int64 v9; // rdx
  _QWORD *v10; // rdx
  __int64 v11; // rax
  __int64 bIgnoreCase; // [rsp+20h] [rbp-48h]
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF

  v3 = (const WCHAR *)lpString2;
  for ( i = 0; *v3; v3 += v11 + 1 )
  {
    if ( i < 0 )
      break;
    v5 = 0LL;
    if ( a2[1] )
    {
      while ( CompareStringOrdinal(*(LPCWCH *)(*a2 + 8 * v5), -1, v3, -1, 1) != 2 )
      {
        if ( (unsigned __int64)++v5 >= a2[1] )
          goto LABEL_6;
      }
    }
    else
    {
LABEL_6:
      pv = 0LL;
      v6 = -1LL;
      do
        ++v6;
      while ( v3[v6] );
      v7 = _AllocStringWorker<CTCoAllocPolicy>(lpString2, (__int64)a2, v3, v6, bIgnoreCase, (char **)&pv);
      v8 = pv;
      i = v7;
      if ( v7 >= 0 )
      {
        v9 = a2[1];
        i = 0;
        if ( v9 != a2[3]
          || (i = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                    (__int64)a2,
                    v9 + 1),
              i >= 0) )
        {
          v10 = (_QWORD *)(*a2 + 8 * a2[1]++);
          if ( v10 )
            *v10 = v8;
        }
        if ( i >= 0 )
          v8 = 0LL;
      }
      CoTaskMemFree(v8);
    }
    v11 = -1LL;
    do
      ++v11;
    while ( v3[v11] );
  }
  return (unsigned int)i;
}
