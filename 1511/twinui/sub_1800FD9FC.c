/*
 * XREFs of sub_1800FD9FC @ 0x1800FD9FC
 * Callers:
 *     sub_1800FD950 @ 0x1800FD950 (sub_1800FD950.c)
 * Callees:
 *     sub_1800FDAEC @ 0x1800FDAEC (sub_1800FDAEC.c)
 *     sub_1800FDD04 @ 0x1800FDD04 (sub_1800FDD04.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800FD9FC(__int64 *a1, __int64 *a2, int *a3)
{
  unsigned int v3; // esi
  void *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // r14
  int v11; // ebp
  __int64 v12; // rbx
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v14 = 0LL;
  v7 = operator new(0xE0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 )
  {
    v8 = sub_1800FDD04(v7);
    v9 = *a2;
    v10 = v8;
    v11 = *a3;
    v14 = v8;
    if ( *(_QWORD *)(v8 + 208) != v9 )
    {
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      v12 = *(_QWORD *)(v10 + 208);
      *(_QWORD *)(v10 + 208) = v9;
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    *(_DWORD *)(v10 + 216) = v11;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    *a1 = v10;
  }
  else
  {
    v3 = -2147024882;
  }
  sub_1800FDAEC(&v14);
  return v3;
}
