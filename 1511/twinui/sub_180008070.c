/*
 * XREFs of sub_180008070 @ 0x180008070
 * Callers:
 *     sub_180007FC8 @ 0x180007FC8 (sub_180007FC8.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1800081C4 @ 0x1800081C4 (sub_1800081C4.c)
 *     sub_1800083BC @ 0x1800083BC (sub_1800083BC.c)
 *     sub_1800FC5F8 @ 0x1800FC5F8 (sub_1800FC5F8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180008070(_QWORD *a1, __int64 *a2, __int64 *a3, int *a4)
{
  unsigned int v4; // ebp
  void *v9; // rax
  __int64 v10; // rax
  int v11; // edi
  _DWORD *v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v16 = 0LL;
  v9 = operator new(0x240uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v9 )
  {
    v10 = sub_1800083BC(v9);
    v11 = *a4;
    v12 = (_DWORD *)v10;
    v13 = *a2;
    v14 = *a3;
    v16 = v10;
    sub_180008134(v10 + 520, v13);
    sub_1800FC5F8(v12 + 132, v14);
    v12[128] = v11;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v12 + 8LL))(v12);
    *a1 = v12;
  }
  else
  {
    v4 = -2147024882;
  }
  sub_1800081C4(&v16);
  return v4;
}
