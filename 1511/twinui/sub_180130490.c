/*
 * XREFs of sub_180130490 @ 0x180130490
 * Callers:
 *     sub_1801300A4 @ 0x1801300A4 (sub_1801300A4.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     sub_1801302F0 @ 0x1801302F0 (sub_1801302F0.c)
 *     sub_18013045C @ 0x18013045C (sub_18013045C.c)
 *     sub_180130590 @ 0x180130590 (sub_180130590.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180130490(__int64 a1, __int64 a2, __int64 *a3)
{
  void *v5; // rax
  __int64 v6; // rdi
  _DWORD *v7; // r9
  _DWORD *v8; // rdx
  int v9; // esi
  int v11; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  volatile signed __int32 *v13; // [rsp+38h] [rbp+10h] BYREF
  volatile signed __int32 *v14; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  sub_1801302F0(&v13);
  v13 = 0LL;
  v14 = 0LL;
  v5 = operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( !v5 )
  {
    sub_1801302F0(&v14);
    v11 = 349;
    v9 = -2147024882;
LABEL_11:
    sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\tabletmode\\lib\\jointdivider.cpp", v9);
    goto LABEL_7;
  }
  v6 = sub_180130590(v5);
  v14 = (volatile signed __int32 *)v6;
  *(_QWORD *)(v6 + 80) = a1;
  _InterlockedIncrement((volatile signed __int32 *)(v6 + 28));
  v13 = (volatile signed __int32 *)v6;
  sub_1801302F0(&v14);
  *a3 = 0LL;
  if ( sub_180095C50(dword_180613A80, &iid) )
  {
    *a3 = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    v9 = 0;
  }
  else
  {
    v9 = sub_180117F00(v6, v7, a3);
    if ( v9 >= 0 || (v9 = sub_18013045C(v6 + 16, v8), v9 >= 0) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a3 + 8LL))(*a3);
  }
  if ( v9 < 0 )
  {
    v11 = 350;
    goto LABEL_11;
  }
LABEL_7:
  sub_1801302F0(&v13);
  return (unsigned int)v9;
}
