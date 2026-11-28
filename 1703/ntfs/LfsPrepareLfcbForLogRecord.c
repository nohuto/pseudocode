/*
 * XREFs of LfsPrepareLfcbForLogRecord @ 0x1C010F48C
 * Callers:
 *     LfsWriteLogRecordIntoLogPage @ 0x1C00D05F0 (LfsWriteLogRecordIntoLogPage.c)
 * Callees:
 *     LfsFlushToLsnPriv @ 0x1C00AF8C4 (LfsFlushToLsnPriv.c)
 *     LfsAllocateLbcb @ 0x1C010F550 (LfsAllocateLbcb.c)
 */

__int64 __fastcall LfsPrepareLfcbForLogRecord(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 *v3; // rbx
  __int64 v5; // rcx
  char v6; // r14
  unsigned int v7; // esi
  int v9; // edx
  __int64 result; // rax
  unsigned int v11; // ecx
  unsigned int v12; // r9d
  __int64 v13; // rdx
  __int64 v14; // [rsp+20h] [rbp-8h]

  v3 = (__int64 *)(a1 + 144);
  v5 = *(_QWORD *)(a1 + 144);
  v6 = a3;
  v7 = a2;
  if ( (__int64 *)v5 != v3 )
  {
    v9 = *(_DWORD *)(v5 + 40);
    if ( a2 > *(_DWORD *)(v5 + 24) - v9 && (*(_DWORD *)(a1 + 428) & 8) == 0 && v9 != *(_DWORD *)(a1 + 80) )
    {
      v13 = *(_QWORD *)v5;
      if ( *(__int64 **)(v5 + 8) != v3 || *(_QWORD *)(v13 + 8) != v5 )
        __fastfail(3u);
      *v3 = v13;
      *(_QWORD *)(v13 + 8) = v3;
      *(_DWORD *)(v5 + 84) &= ~2u;
    }
  }
LABEL_3:
  result = *v3;
  while ( 1 )
  {
    if ( (__int64 *)result == v3 )
    {
      LOBYTE(a3) = v6;
      result = LfsAllocateLbcb(a1, 1LL, a3, 0LL, v14);
      a3 = result;
      if ( !result )
      {
        LfsFlushToLsnPriv(a1, LfsLiMax, 0, 1);
        v7 = a2;
        goto LABEL_3;
      }
    }
    else
    {
      a3 = result - 24;
    }
    v11 = *(_DWORD *)(a3 + 48) - *(_DWORD *)(a3 + 64);
    v12 = *(_DWORD *)(a1 + 40);
    if ( v11 >= v12 )
    {
      result = *(_DWORD *)(a1 + 80) * (v11 / v12);
      v11 -= result;
    }
    if ( v11 >= v7 )
      return result;
    result = *(_QWORD *)(a3 + 24);
    v7 -= v11;
  }
}
