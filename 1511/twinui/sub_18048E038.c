/*
 * XREFs of sub_18048E038 @ 0x18048E038
 * Callers:
 *     sub_180491254 @ 0x180491254 (sub_180491254.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E2750 @ 0x1801E2750 (sub_1801E2750.c)
 *     sub_18048C6F8 @ 0x18048C6F8 (sub_18048C6F8.c)
 */

__int64 __fastcall sub_18048E038(__int64 a1, volatile signed __int32 *a2, _QWORD *a3)
{
  int v6; // ebx
  volatile signed __int32 *v7; // r8
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-28h] BYREF
  volatile signed __int32 *v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  sub_1801E2750(&SRWLock, (RTL_SRWLOCK *)(a1 + 32));
  *a3 = 0LL;
  v6 = -2147319765;
  if ( *(_QWORD *)(a1 + 8) )
  {
    v11 = 0LL;
    v10 = a2;
    sub_180007414(&v10);
    v6 = sub_18048C6F8((__int64 *)a1, &v10, v7, &v12);
    sub_1800CA7D0((__int64 *)&v10);
    sub_1800CE624(&v11);
    if ( v6 >= 0 )
      v6 = (***(__int64 (__fastcall ****)(_QWORD, _DWORD *, _QWORD *))(*(_QWORD *)a1 + 8 * v12))(
             *(_QWORD *)(*(_QWORD *)a1 + 8 * v12),
             dword_180624E20,
             a3);
  }
  ReleaseSRWLockShared(SRWLock);
  return (unsigned int)v6;
}
