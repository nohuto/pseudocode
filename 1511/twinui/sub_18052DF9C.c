/*
 * XREFs of sub_18052DF9C @ 0x18052DF9C
 * Callers:
 *     sub_18052DA88 @ 0x18052DA88 (sub_18052DA88.c)
 *     sub_18052DB88 @ 0x18052DB88 (sub_18052DB88.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18052DF9C(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 v3; // rdi
  __int64 v6; // rdi
  int v7; // ebx
  __int128 v9; // [rsp+20h] [rbp-48h] BYREF
  __int128 v10; // [rsp+30h] [rbp-38h] BYREF

  v3 = *a2;
  v9 = 0LL;
  (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v3 + 120LL))(v3, &v9);
  v6 = *a3;
  v10 = 0LL;
  (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v6 + 120LL))(v6, &v10);
  LODWORD(v6) = v9 + (DWORD2(v9) - (int)v9) / 2;
  v7 = v10 + (DWORD2(v10) - (int)v10) / 2;
  sub_180008184(a2);
  sub_180008184(a3);
  return (unsigned int)(v6 - v7);
}
