/*
 * XREFs of sub_18054C7D4 @ 0x18054C7D4
 * Callers:
 *     sub_18054C8D0 @ 0x18054C8D0 (sub_18054C8D0.c)
 *     sub_18054C8F0 @ 0x18054C8F0 (sub_18054C8F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18054C90C @ 0x18054C90C (sub_18054C90C.c)
 */

__int64 __fastcall sub_18054C7D4(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // esi
  _QWORD *v7; // rdi
  int v8; // r9d
  int v9; // eax

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 )
  {
    v8 = *(_DWORD *)(a1 + 32);
    v9 = *(_DWORD *)(a1 + 28);
    *v7 = &off_1805EEB30;
    v7[1] = off_1805EEAF8;
    v7[2] = off_1805EEAC0;
    *((_DWORD *)v7 + 6) = 1;
    *((_DWORD *)v7 + 7) = v9;
    *((_DWORD *)v7 + 8) = v8;
    v7[5] = 0LL;
    v7[6] = 0LL;
    v7[7] = 0LL;
    v7[8] = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v6 = sub_18054C90C(a1, v7);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v7)(v7, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  return (unsigned int)v6;
}
