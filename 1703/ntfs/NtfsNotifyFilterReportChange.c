/*
 * XREFs of NtfsNotifyFilterReportChange @ 0x1C00FB290
 * Callers:
 *     NtfsReportDirNotify @ 0x1C00FAE50 (NtfsReportDirNotify.c)
 *     TxfReportDirNotifyOnCommit @ 0x1C014E08C (TxfReportDirNotifyOnCommit.c)
 *     TxfReportDirNotifyOnAbort @ 0x1C01F0EAC (TxfReportDirNotifyOnAbort.c)
 * Callees:
 *     NtfsGetAnyParentScb @ 0x1C00187B0 (NtfsGetAnyParentScb.c)
 */

__int64 __fastcall NtfsNotifyFilterReportChange(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 result; // rax
  __int64 AnyParentScb; // rax
  unsigned int v14; // ebx
  int v15; // edi
  __int16 *v16; // r11
  unsigned __int64 v17; // rdx
  __int64 v18; // r10
  __int16 *v19; // r8
  unsigned __int64 v20; // r9
  __int16 v21; // cx
  __int64 i; // rbx
  _WORD *v23; // rcx
  _WORD *v24; // rcx
  __int16 v25; // ax
  _WORD v26[4]; // [rsp+50h] [rbp-38h] BYREF
  _WORD *j; // [rsp+58h] [rbp-30h]

  result = *((_QWORD *)a2 + 1);
  if ( *(_WORD *)result == 92 )
  {
    result = *(_QWORD *)(a1 + 168);
    if ( (*(_DWORD *)(result + 4) & 0x20100) == 0 )
    {
      AnyParentScb = a1;
      v14 = 0;
      v15 = 0;
      do
      {
        ++v15;
        AnyParentScb = NtfsGetAnyParentScb(AnyParentScb);
      }
      while ( AnyParentScb );
      v16 = (__int16 *)*((_QWORD *)a2 + 1);
      v17 = 0LL;
      v18 = *a2;
      v19 = v16;
      result = (__int64)v16 + v18;
      v20 = (unsigned __int64)(v18 + 1) >> 1;
      if ( v16 > (__int16 *)((char *)v16 + v18) )
        v20 = 0LL;
      if ( v20 )
      {
        do
        {
          v21 = *v19;
          result = v14 + 1;
          ++v17;
          ++v19;
          if ( v21 != 92 )
            result = v14;
          v14 = result;
        }
        while ( v17 < v20 );
      }
      if ( v15 == v14 )
      {
        j = (__int16 *)((char *)v16 + a3);
        v26[0] = v18 - a3;
        v26[1] = v18 - a3;
        FsRtlNotifyFilterReportChangeLite(a1 + 704, a1 + 688, v26, a6, a4, a5, a7, a8, 1);
        result = NtfsGetAnyParentScb(a1);
        for ( i = result; result; i = result )
        {
          v23 = j - 2;
          for ( j = v23; *v23 != 92; j = v23 )
            --v23;
          v24 = v23 + 1;
          v25 = a2[4] + *a2 - (_WORD)v24;
          j = v24;
          v26[0] = v25;
          FsRtlNotifyFilterReportChangeLite(i + 704, i + 688, v26, a6, a4, a5, a7, a8, 0);
          result = NtfsGetAnyParentScb(i);
        }
      }
    }
  }
  return result;
}
