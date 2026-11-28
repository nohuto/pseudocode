/*
 * XREFs of sub_18048E538 @ 0x18048E538
 * Callers:
 *     sub_18048D6A0 @ 0x18048D6A0 (sub_18048D6A0.c)
 *     sub_180491254 @ 0x180491254 (sub_180491254.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800C9CA4 @ 0x1800C9CA4 (sub_1800C9CA4.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18048C6F8 @ 0x18048C6F8 (sub_18048C6F8.c)
 *     sub_18048E5F0 @ 0x18048E5F0 (sub_18048E5F0.c)
 */

__int64 __fastcall sub_18048E538(__int64 a1, volatile signed __int32 *a2)
{
  int v4; // ebx
  volatile signed __int32 *v5; // r8
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-28h] BYREF
  volatile signed __int32 *v8; // [rsp+60h] [rbp+8h] BYREF
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  sub_1800C9CA4(&SRWLock, (RTL_SRWLOCK *)(a1 + 32));
  v4 = -2147319765;
  if ( *(_QWORD *)(a1 + 8) )
  {
    v10 = 0LL;
    v8 = a2;
    sub_180007414(&v8);
    v4 = sub_18048C6F8((__int64 *)a1, &v8, v5, &v9);
    if ( v4 >= 0 )
      v4 = sub_18048E5F0(a1, v9);
    sub_1800CA7D0((__int64 *)&v8);
    sub_1800CE624(&v10);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a2 + 272LL))(a2, 3LL);
  }
  ReleaseSRWLockExclusive(SRWLock);
  return (unsigned int)v4;
}
