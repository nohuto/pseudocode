/*
 * XREFs of sub_1803D6C4C @ 0x1803D6C4C
 * Callers:
 *     sub_1803D6B7C @ 0x1803D6B7C (sub_1803D6B7C.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004AF84 @ 0x18004AF84 (sub_18004AF84.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803D5F18 @ 0x1803D5F18 (sub_1803D5F18.c)
 *     sub_1803D6DC0 @ 0x1803D6DC0 (sub_1803D6DC0.c)
 *     sub_1803D70BC @ 0x1803D70BC (sub_1803D70BC.c)
 *     sub_1803D8390 @ 0x1803D8390 (sub_1803D8390.c)
 */

__int64 __fastcall sub_1803D6C4C(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, __int128 *, __int64 *))
{
  int v4; // eax
  int v5; // ebx
  int v6; // edx
  char v7; // di
  RTL_SRWLOCK *v8; // rcx
  __int128 v10; // [rsp+20h] [rbp-30h] BYREF
  _QWORD *v11[2]; // [rsp+30h] [rbp-20h] BYREF
  char v12; // [rsp+40h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v14; // [rsp+70h] [rbp+20h] BYREF
  PSRWLOCK SRWLock; // [rsp+78h] [rbp+28h] BYREF

  sub_1803D6DC0(*(int *)(*(_QWORD *)(a1 + 8) + 4LL) + a1 + 8);
  v14 = 0LL;
  sub_180008184(&v14);
  v4 = (**a2)(a2, &xmmword_1806C5978, &v14);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0((int)retaddr, 332, (int)"internal\\shell\\inc\\chaininghelpers.h", v4);
    goto LABEL_12;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 64LL))(v14, a1);
  if ( v5 < 0 )
    goto LABEL_12;
  *((_QWORD *)&v10 + 1) = a1;
  *(_QWORD *)&v10 = &v14;
  sub_18004AF84((__int64)v11, &v10);
  sub_1803D8390(*(int *)(*(_QWORD *)(a1 + 8) + 4LL) + a1 + 8, &SRWLock);
  if ( *(_QWORD *)(a1 + 16) )
  {
    v6 = 355;
LABEL_8:
    v5 = -2147024811;
    sub_1800E45D0((int)retaddr, v6, (int)"internal\\shell\\inc\\chaininghelpers.h", -2147024811);
    ReleaseSRWLockExclusive(SRWLock);
    v7 = v12;
    goto LABEL_10;
  }
  if ( *(_QWORD *)(a1 + 24) )
  {
    v6 = 357;
    goto LABEL_8;
  }
  sub_180006C98((__int64 *)(a1 + 24), &v14);
  v8 = SRWLock;
  ++*(_DWORD *)(a1 + 32);
  *(_BYTE *)(a1 + 48) = 1;
  ReleaseSRWLockExclusive(v8);
  v7 = 0;
  sub_1803D70BC(a1, 0LL);
  v5 = 0;
LABEL_10:
  if ( v7 )
  {
    v12 = 0;
    sub_1803D5F18(v11);
  }
LABEL_12:
  sub_180008184(&v14);
  return (unsigned int)v5;
}
