/*
 * XREFs of sub_1804B7290 @ 0x1804B7290
 * Callers:
 *     sub_1804B4D74 @ 0x1804B4D74 (sub_1804B4D74.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804B73B0 @ 0x1804B73B0 (sub_1804B73B0.c)
 */

__int64 __fastcall sub_1804B7290(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rdi
  int v10; // esi

  *a4 = 0LL;
  v8 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v9 = v8;
  if ( v8 )
  {
    v8[1] = 0LL;
    v8[2] = 0LL;
    v8[3] = 0LL;
    v8[4] = 0LL;
    v8[5] = 0LL;
    v8[6] = 0LL;
    v8[7] = 0LL;
    *((_DWORD *)v8 + 16) = -1;
    *v8 = off_18061E898;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = sub_1804B73B0(v9, a1, a2, a3);
    if ( v10 >= 0 )
      *a4 = v9;
    else
      (*(void (__fastcall **)(_QWORD *))(*v9 + 8LL))(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
