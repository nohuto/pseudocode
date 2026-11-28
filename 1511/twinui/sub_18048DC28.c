/*
 * XREFs of sub_18048DC28 @ 0x18048DC28
 * Callers:
 *     sub_18048D6A0 @ 0x18048D6A0 (sub_18048D6A0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E2750 @ 0x1801E2750 (sub_1801E2750.c)
 *     sub_18048C7B8 @ 0x18048C7B8 (sub_18048C7B8.c)
 */

__int64 __fastcall sub_18048DC28(RTL_SRWLOCK *a1, __int64 a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 v7; // r8
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-10h] BYREF
  __int64 v10; // [rsp+70h] [rbp+30h] BYREF
  __int64 v11; // [rsp+80h] [rbp+40h] BYREF
  __int64 v12; // [rsp+88h] [rbp+48h] BYREF

  sub_1801E2750(&SRWLock, a1 + 4);
  *a3 = 0LL;
  v6 = -2147319765;
  if ( a1[1].Ptr )
  {
    v11 = 0LL;
    v10 = a2;
    sub_180007414(&v10);
    v6 = sub_18048C7B8(a1, (__int64)&v10, v7, &v12);
    sub_180008184(&v10);
    sub_1800CE624(&v11);
    if ( v6 >= 0 )
    {
      v10 = 0LL;
      sub_1800CE624(&v10);
      v6 = (***((__int64 (__fastcall ****)(_QWORD, _DWORD *, __int64 *))a1->Ptr + v12))(
             *((_QWORD *)a1->Ptr + v12),
             dword_180624E20,
             &v10);
      if ( v6 >= 0 )
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v10 + 96LL))(v10, a3);
      sub_1800CE624(&v10);
    }
  }
  ReleaseSRWLockShared(SRWLock);
  return (unsigned int)v6;
}
