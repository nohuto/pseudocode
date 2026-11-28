/*
 * XREFs of sub_18012B518 @ 0x18012B518
 * Callers:
 *     sub_1800A9180 @ 0x1800A9180 (sub_1800A9180.c)
 *     sub_1800A91C0 @ 0x1800A91C0 (sub_1800A91C0.c)
 *     sub_1800A9200 @ 0x1800A9200 (sub_1800A9200.c)
 *     sub_1800A9240 @ 0x1800A9240 (sub_1800A9240.c)
 *     sub_1800A92C0 @ 0x1800A92C0 (sub_1800A92C0.c)
 *     sub_1800A9300 @ 0x1800A9300 (sub_1800A9300.c)
 *     sub_1800A9340 @ 0x1800A9340 (sub_1800A9340.c)
 *     sub_1800A9380 @ 0x1800A9380 (sub_1800A9380.c)
 *     sub_1800A93C0 @ 0x1800A93C0 (sub_1800A93C0.c)
 * Callees:
 *     sub_180097310 @ 0x180097310 (sub_180097310.c)
 *     sub_1800B8064 @ 0x1800B8064 (sub_1800B8064.c)
 *     sub_1800BFE68 @ 0x1800BFE68 (sub_1800BFE68.c)
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D46EC @ 0x1800D46EC (sub_1800D46EC.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012B518(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned __int64 v8; // rcx
  int v9; // ebx
  _QWORD *v10; // rax
  PSRWLOCK v11; // rbx
  __int64 *Ptr; // r15
  __int64 v13; // rdi
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 *v17; // r15
  __int64 *i; // rdi
  PSRWLOCK v19[2]; // [rsp+20h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+70h] [rbp+40h] BYREF
  __int64 v21; // [rsp+88h] [rbp+58h] BYREF

  *a4 = 0LL;
  sub_1800BFE68(v19, (RTL_SRWLOCK *)(a1 + 16));
  v8 = *(_QWORD *)a1;
  SRWLock = 0LL;
  if ( v8 )
    v21 = ((__int64)(*(_QWORD *)(v8 + 24) - *(_QWORD *)(v8 + 16)) >> 3) + 1;
  else
    v21 = 1LL;
  v9 = sub_1800B8064((volatile signed __int32 **)&SRWLock, (unsigned __int64 *)&v21);
  if ( v9 < 0 )
  {
    sub_1800D44E8((volatile signed __int32 **)&SRWLock);
    sub_180133920(v19);
  }
  else
  {
    v10 = *(_QWORD **)a1;
    v11 = SRWLock;
    if ( *(_QWORD *)a1 )
    {
      v17 = (__int64 *)v10[4];
      for ( i = (__int64 *)v10[2]; i != (__int64 *)v10[3]; ++i )
      {
        sub_1800D46EC(v11, *i, *v17);
        v10 = *(_QWORD **)a1;
        ++v17;
      }
    }
    *a4 = a2;
    Ptr = (__int64 *)v11[3].Ptr;
    if ( *Ptr != a2 )
    {
      if ( a2 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v13 = *Ptr;
      *Ptr = a2;
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    *((_QWORD *)v11[4].Ptr + (((char *)v11[3].Ptr - (char *)v11[2].Ptr) >> 3)) = a3;
    v11[3].Ptr = (char *)v11[3].Ptr + 8;
    sub_1800BFE68(&SRWLock, (RTL_SRWLOCK *)(a1 + 8));
    v14 = 0LL;
    if ( &v21 != (__int64 *)a1 )
    {
      v14 = *(_QWORD *)a1;
      *(_QWORD *)a1 = 0LL;
    }
    v15 = *(_QWORD *)a1;
    *(_QWORD *)a1 = v11;
    if ( v15 )
      sub_180097310(v15);
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    if ( v19[0] )
      ReleaseSRWLockExclusive(v19[0]);
    v9 = 0;
    if ( v14 )
      sub_180097310(v14);
  }
  return (unsigned int)v9;
}
