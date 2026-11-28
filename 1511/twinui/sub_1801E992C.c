/*
 * XREFs of sub_1801E992C @ 0x1801E992C
 * Callers:
 *     sub_1801E9D7C @ 0x1801E9D7C (sub_1801E9D7C.c)
 * Callees:
 *     sub_180057CA0 @ 0x180057CA0 (sub_180057CA0.c)
 *     sub_180057E30 @ 0x180057E30 (sub_180057E30.c)
 *     sub_18005E914 @ 0x18005E914 (sub_18005E914.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1801E992C(_QWORD *a1, int *a2, _QWORD *a3)
{
  void *v6; // rax
  __int64 v7; // rax
  int v8; // esi
  __int64 v9; // rbx
  unsigned int v10; // ebx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v12 = 0LL;
  v6 = operator new(0x58uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
  {
    v7 = sub_180057E30((__int64)v6);
    sub_18005E914(&v12, v7);
    v8 = *a2;
    v9 = v12;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 24LL))(v12, *a3);
    *(_DWORD *)(v9 + 80) = v8;
    v10 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v9)(v9, &iid, a1);
  }
  else
  {
    v10 = -2147024882;
  }
  sub_180057CA0(&v12);
  return v10;
}
