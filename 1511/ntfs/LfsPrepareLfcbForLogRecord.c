/*
 * XREFs of LfsPrepareLfcbForLogRecord @ 0x1C00A0644
 * Callers:
 *     LfsWriteLogRecordIntoLogPage @ 0x1C00D6860 (LfsWriteLogRecordIntoLogPage.c)
 * Callees:
 *     LfsAllocateLbcb @ 0x1C00A0704 (LfsAllocateLbcb.c)
 *     LfsFlushToLsnPriv @ 0x1C00A3040 (LfsFlushToLsnPriv.c)
 */

__int64 __fastcall LfsPrepareLfcbForLogRecord(_DWORD *a1, unsigned int a2, __int64 a3)
{
  __int64 *v3; // rbx
  char v4; // r14
  unsigned int v5; // esi
  __int64 v8; // r9
  int v9; // ecx
  __int64 result; // rax
  unsigned int v11; // ecx
  unsigned int v12; // r9d
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // [rsp+20h] [rbp-8h]

  v3 = (__int64 *)(a1 + 36);
  v4 = a3;
  v5 = a2;
  if ( (__int64 *)*v3 != v3 )
  {
    v8 = *v3;
    v9 = *(_DWORD *)(*v3 + 40);
    if ( a2 > *(_DWORD *)(*v3 + 24) - v9 && (a1[107] & 8) == 0 && v9 != a1[20] )
    {
      v14 = *(_QWORD *)v8;
      if ( *(__int64 **)(v8 + 8) != v3 || *(_QWORD *)(v14 + 8) != v8 )
        __fastfail(3u);
      *v3 = v14;
      *(_QWORD *)(v14 + 8) = v3;
      *(_DWORD *)(v8 + 84) &= ~2u;
    }
  }
LABEL_3:
  result = *v3;
  while ( 1 )
  {
    if ( (__int64 *)result == v3 )
    {
      LOBYTE(a3) = v4;
      result = LfsAllocateLbcb(a1, 1LL, a3, 0LL, v15);
      a3 = result;
      if ( !result )
      {
        LOBYTE(v13) = 1;
        LfsFlushToLsnPriv(a1, LfsLiMax, 0LL, v13, v15);
        v5 = a2;
        goto LABEL_3;
      }
    }
    else
    {
      a3 = result - 24;
    }
    v11 = *(_DWORD *)(a3 + 48) - *(_DWORD *)(a3 + 64);
    v12 = a1[10];
    if ( v11 >= v12 )
    {
      result = a1[20] * (v11 / v12);
      v11 -= result;
    }
    if ( v11 >= v5 )
      return result;
    result = *(_QWORD *)(a3 + 24);
    v5 -= v11;
  }
}
