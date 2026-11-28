/*
 * XREFs of sub_1804F8058 @ 0x1804F8058
 * Callers:
 *     sub_1804F2F14 @ 0x1804F2F14 (sub_1804F2F14.c)
 *     sub_1804F32CC @ 0x1804F32CC (sub_1804F32CC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804F869C @ 0x1804F869C (sub_1804F869C.c)
 */

__int64 __fastcall sub_1804F8058(RTL_SRWLOCK *a1, PVOID a2)
{
  int v4; // eax
  RTL_SRWLOCK *v5; // rbp
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  RTL_SRWLOCK *v9; // rbp
  RTL_SRWLOCK *v10; // rbp
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF
  PVOID Ptr; // [rsp+48h] [rbp+10h] BYREF

  v4 = sub_1804F869C(a1);
  if ( v4 < 0 )
    sub_180145174((int)retaddr, 424, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v4);
  sub_1800E1820(a1 + 38, &SRWLock);
  if ( a1[27].Ptr != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)a2 + 8LL))(a2);
    Ptr = a1[27].Ptr;
    a1[27].Ptr = a2;
    sub_180008184((__int64 *)&Ptr);
  }
  if ( a1 )
    v5 = a1 + 2;
  else
    v5 = 0LL;
  v6 = (*(__int64 (__fastcall **)(PVOID, RTL_SRWLOCK *, RTL_SRWLOCK *))(*(_QWORD *)a2 + 88LL))(a2, v5, a1 + 24);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 432;
LABEL_22:
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v6);
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    return v7;
  }
  if ( a1 )
    v9 = a1 + 3;
  else
    v9 = 0LL;
  v6 = (*(__int64 (__fastcall **)(PVOID, RTL_SRWLOCK *, RTL_SRWLOCK *))(*(_QWORD *)a2 + 72LL))(a2, v9, a1 + 25);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 433;
    goto LABEL_22;
  }
  if ( a1 )
    v10 = a1 + 4;
  else
    v10 = 0LL;
  v6 = (*(__int64 (__fastcall **)(PVOID, RTL_SRWLOCK *, RTL_SRWLOCK *))(*(_QWORD *)a2 + 104LL))(a2, v10, a1 + 26);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 434;
    goto LABEL_22;
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return 0LL;
}
