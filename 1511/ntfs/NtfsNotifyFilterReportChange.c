/*
 * XREFs of NtfsNotifyFilterReportChange @ 0x1C00BE6D0
 * Callers:
 *     NtfsReportDirNotify @ 0x1C00BE284 (NtfsReportDirNotify.c)
 *     TxfReportDirNotifyOnCommit @ 0x1C0135774 (TxfReportDirNotifyOnCommit.c)
 *     TxfReportDirNotifyOnAbort @ 0x1C01D0E10 (TxfReportDirNotifyOnAbort.c)
 * Callees:
 *     NtfsGetAnyParentScb @ 0x1C000BFD4 (NtfsGetAnyParentScb.c)
 */

_WORD *__fastcall NtfsNotifyFilterReportChange(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  _WORD *result; // rax
  __int64 AnyParentScb; // rax
  int v14; // ebx
  int i; // edi
  _WORD *v16; // r9
  unsigned __int64 v17; // rdx
  __int64 v18; // r8
  unsigned __int64 v19; // rcx
  __int64 j; // rbx
  _WORD *v21; // rcx
  _WORD *v22; // rcx
  __int16 v23; // ax
  _WORD v24[4]; // [rsp+50h] [rbp-38h] BYREF
  _WORD *k; // [rsp+58h] [rbp-30h]

  result = (_WORD *)*((_QWORD *)a2 + 1);
  if ( *result == 92 )
  {
    AnyParentScb = a1;
    v14 = 0;
    for ( i = 0; AnyParentScb; AnyParentScb = NtfsGetAnyParentScb(AnyParentScb) )
      ++v14;
    v16 = (_WORD *)*((_QWORD *)a2 + 1);
    v17 = 0LL;
    v18 = *a2;
    v19 = (unsigned __int64)(v18 + 1) >> 1;
    result = v16;
    if ( v16 > (_WORD *)((char *)v16 + v18) )
      v19 = 0LL;
    if ( v19 )
    {
      do
      {
        if ( *result == 92 )
          ++i;
        ++result;
        ++v17;
      }
      while ( v17 < v19 );
    }
    if ( v14 == i )
    {
      v24[0] = v18 - a3;
      v24[1] = v18 - a3;
      k = (_WORD *)((char *)v16 + a3);
      FsRtlNotifyFilterReportChangeLite(a1 + 704, a1 + 688, v24, a6, a4, a5, a7, a8, 1);
      result = (_WORD *)NtfsGetAnyParentScb(a1);
      for ( j = (__int64)result; result; j = (__int64)result )
      {
        v21 = k - 2;
        for ( k = v21; *v21 != 92; k = v21 )
          --v21;
        v22 = v21 + 1;
        v23 = a2[4] + *a2 - (_WORD)v22;
        k = v22;
        v24[0] = v23;
        FsRtlNotifyFilterReportChangeLite(j + 704, j + 688, v24, a6, a4, a5, a7, a8, 0);
        result = (_WORD *)NtfsGetAnyParentScb(j);
      }
    }
  }
  return result;
}
