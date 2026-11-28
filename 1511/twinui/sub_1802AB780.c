/*
 * XREFs of sub_1802AB780 @ 0x1802AB780
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18020E85C @ 0x18020E85C (sub_18020E85C.c)
 *     sub_1802AA0E8 @ 0x1802AA0E8 (sub_1802AA0E8.c)
 */

__int64 __fastcall sub_1802AB780(_DWORD *a1, __int64 *a2)
{
  __int64 v4; // rbx
  int v5; // esi
  void *v6; // rax
  __int64 v7; // rax
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  sub_18020E85C(&v9);
  v4 = 0LL;
  v10 = 0LL;
  v5 = 0;
  v9 = 0LL;
  v6 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 && (v7 = sub_1802AA0E8((__int64)v6, a1), (v10 = v7) != 0) )
  {
    v10 = 0LL;
    v4 = v7;
    v9 = v7;
  }
  else
  {
    v5 = -2147024882;
  }
  sub_18020E85C(&v10);
  if ( v5 >= 0 )
  {
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    *a2 = v4;
  }
  sub_18020E85C(&v9);
  return (unsigned int)v5;
}
