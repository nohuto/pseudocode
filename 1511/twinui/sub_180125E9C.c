/*
 * XREFs of sub_180125E9C @ 0x180125E9C
 * Callers:
 *     sub_1800D5928 @ 0x1800D5928 (sub_1800D5928.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801254E0 @ 0x1801254E0 (sub_1801254E0.c)
 *     sub_180125D98 @ 0x180125D98 (sub_180125D98.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180125E9C(int a1, __int64 a2, __int64 *a3)
{
  void *v5; // rax
  __int64 v6; // rdi
  _DWORD *v7; // rcx
  _DWORD *v8; // r9
  _DWORD *v9; // rcx
  _DWORD *v10; // r9
  int v11; // esi
  int v13; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v15; // [rsp+38h] [rbp+10h] BYREF
  __int64 v16; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v15 = 0LL;
  sub_180125D98(&v15);
  v15 = 0LL;
  v16 = 0LL;
  v5 = operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( !v5 )
  {
    sub_180125D98(&v16);
    v13 = 149;
    v11 = -2147024882;
LABEL_14:
    sub_1800E45D0(
      (int)retaddr,
      v13,
      (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
      v11);
    goto LABEL_8;
  }
  v6 = sub_1801254E0((__int64)v5);
  v16 = v6;
  *(_DWORD *)(v6 + 88) = a1;
  _InterlockedIncrement((volatile signed __int32 *)(v6 + 36));
  v15 = v6;
  sub_180125D98(&v16);
  *a3 = 0LL;
  if ( sub_180095C50(dword_180610E60, &iid) )
  {
    *a3 = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    v11 = 0;
  }
  else
  {
    if ( sub_180095C50(v7, v8) || sub_180095C50(v9, dword_180610E70) )
    {
      *a3 = v6;
      v11 = 0;
LABEL_6:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a3 + 8LL))(*a3);
      goto LABEL_7;
    }
    v11 = sub_180096AA0(v6 + 8, v10, a3);
    if ( v11 >= 0 )
      goto LABEL_6;
  }
LABEL_7:
  if ( v11 < 0 )
  {
    v13 = 150;
    goto LABEL_14;
  }
LABEL_8:
  sub_180125D98(&v15);
  return (unsigned int)v11;
}
