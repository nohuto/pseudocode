/*
 * XREFs of sub_18024B170 @ 0x18024B170
 * Callers:
 *     sub_18024D890 @ 0x18024D890 (sub_18024D890.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_18024B528 @ 0x18024B528 (sub_18024B528.c)
 *     sub_18024C754 @ 0x18024C754 (sub_18024C754.c)
 *     sub_18024CE8C @ 0x18024CE8C (sub_18024CE8C.c)
 *     sub_18024D2B4 @ 0x18024D2B4 (sub_18024D2B4.c)
 *     sub_18024D49C @ 0x18024D49C (sub_18024D49C.c)
 *     sub_18024D804 @ 0x18024D804 (sub_18024D804.c)
 *     sub_18024E084 @ 0x18024E084 (sub_18024E084.c)
 *     sub_18024E534 @ 0x18024E534 (sub_18024E534.c)
 */

void __fastcall sub_18024B170(RTL_SRWLOCK **a1)
{
  int v2; // r12d
  RTL_SRWLOCK *v3; // rax
  char *i; // r14
  unsigned __int64 v5; // r13
  RTL_SRWLOCK *v6; // rcx
  HANDLE CurrentThread; // rax
  bool v8; // r12
  HANDLE v9; // rax
  _QWORD v10[4]; // [rsp+50h] [rbp-20h] BYREF
  IStream *pstm; // [rsp+B0h] [rbp+40h] BYREF
  RTL_SRWLOCK *v12; // [rsp+B8h] [rbp+48h] BYREF

  memset(v10, 0, sizeof(v10));
  pstm = 0LL;
  sub_1800CE624((__int64 *)&pstm);
  v2 = sub_18024D49C(a1[1], &pstm);
  if ( v2 >= 0 )
    v2 = sub_18024D2B4(pstm);
  sub_1800D466C(*a1 + 21, &v12);
  v3 = a1[1];
  for ( i = 0LL; i < v3[3].Ptr; ++i )
  {
    sub_18024D804(&(*a1)[34], *((_QWORD *)v3[2].Ptr + (_QWORD)i));
    v3 = a1[1];
  }
  sub_18024E534(*a1, LODWORD(a1[1][7].Ptr));
  v5 = (char *)(*a1)[23].Ptr - (char *)(*a1)[2].Ptr;
  sub_180133920(&v12);
  v6 = a1[1];
  HIDWORD(v6[6].Ptr) = v2;
  SetEvent(v6[8].Ptr);
  CurrentThread = GetCurrentThread();
  v8 = SetThreadPriority(CurrentThread, 0x10000);
  if ( v5 >= 0x400 )
    sub_18024E084(*a1);
  if ( v8 )
  {
    v9 = GetCurrentThread();
    SetThreadPriority(v9, 0x20000);
  }
  sub_1800CE624((__int64 *)&pstm);
  sub_1801E312C((__int64)v10);
  sub_1801E312C((__int64)v10);
}
