/*
 * XREFs of sub_18048D4CC @ 0x18048D4CC
 * Callers:
 *     sub_1800C91BC @ 0x1800C91BC (sub_1800C91BC.c)
 *     sub_180490890 @ 0x180490890 (sub_180490890.c)
 * Callees:
 *     sub_1800C9CA4 @ 0x1800C9CA4 (sub_1800C9CA4.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180491A60 @ 0x180491A60 (sub_180491A60.c)
 */

__int64 __fastcall sub_18048D4CC(RTL_SRWLOCK *a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rax
  char *Ptr; // rdx
  __int64 *v7; // rdx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+18h] BYREF

  sub_1800C9CA4(&SRWLock, a1 + 4);
  v9 = 0LL;
  sub_1800CA7D0(&v9);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 96LL))(a2, &v9);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD *)a2;
    v10 = a2;
    (*(void (__fastcall **)(__int64))(v5 + 8))(a2);
    Ptr = (char *)a1[1].Ptr;
    v4 = 0;
    if ( Ptr != a1[3].Ptr || (v4 = sub_180491A60(a1, Ptr + 1), v4 >= 0) )
    {
      v7 = (__int64 *)((char *)a1->Ptr + 8 * (__int64)a1[1].Ptr++);
      if ( v7 )
      {
        *v7 = 0LL;
        if ( v7 != &v10 )
        {
          v10 = 0LL;
          *v7 = a2;
        }
      }
    }
    sub_1800CE624(&v10);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 264LL))(v9, 3LL);
  }
  sub_1800CA7D0(&v9);
  ReleaseSRWLockExclusive(SRWLock);
  return (unsigned int)v4;
}
