/*
 * XREFs of sub_1804F81E0 @ 0x1804F81E0
 * Callers:
 *     sub_1804F7C34 @ 0x1804F7C34 (sub_1804F7C34.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804F7F68 @ 0x1804F7F68 (sub_1804F7F68.c)
 */

__int64 __fastcall sub_1804F81E0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+28h]
  int v15; // [rsp+60h] [rbp+30h] BYREF
  __int64 v16; // [rsp+70h] [rbp+40h] BYREF

  sub_1800E1820((RTL_SRWLOCK *)(a1 + 296), &SRWLock);
  if ( *(_QWORD *)(a1 + 232) != a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
    v12 = *(_QWORD *)(a1 + 232);
    *(_QWORD *)(a1 + 232) = a3;
    sub_180008184(&v12);
  }
  v8 = sub_1804F7F68(a1, a3, a4, 0x11u);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0((int)retaddr, 497, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v8);
    goto LABEL_17;
  }
  if ( *(_QWORD *)(a1 + 240) != a4 )
  {
    v12 = a4;
    sub_180007414(&v12);
    v12 = *(_QWORD *)(a1 + 240);
    *(_QWORD *)(a1 + 240) = a4;
    sub_180008184(&v12);
  }
  v16 = 0LL;
  v15 = 0;
  sub_180008184(&v16);
  if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a3 + 48LL))(a3, a2, &v16) < 0
    || (*(int (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)a3 + 24LL))(a3, a4, v16, &v15) < 0
    || v15 )
  {
    goto LABEL_15;
  }
  v10 = sub_1804F7F68(a1, a3, v16, 1u);
  v9 = v10;
  if ( v10 >= 0 )
  {
    sub_180006C98((__int64 *)(a1 + 248), &v16);
LABEL_15:
    v9 = 0;
    goto LABEL_16;
  }
  sub_1800E45D0((int)retaddr, 507, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v10);
LABEL_16:
  sub_180008184(&v16);
LABEL_17:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v9;
}
