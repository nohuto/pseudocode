/*
 * XREFs of sub_18059871C @ 0x18059871C
 * Callers:
 *     sub_180597874 @ 0x180597874 (sub_180597874.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18059871C(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  unsigned int v5; // esi
  _QWORD *v6; // rdi
  __int64 v7; // rbx
  _QWORD *v9; // [rsp+40h] [rbp+8h] BYREF

  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = 0;
  v6 = v4;
  if ( v4 )
  {
    v4[1] = *a2;
    *v4 = off_1806A0FC8;
    *((_DWORD *)v4 + 4) = 0;
  }
  else
  {
    v6 = 0LL;
  }
  v9 = v6;
  sub_180007414(&v9);
  v7 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = v6;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  if ( *(_QWORD *)(a1 + 40) )
    *a2 = 0LL;
  else
    return (unsigned int)-2147024882;
  return v5;
}
