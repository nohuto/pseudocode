/*
 * XREFs of sub_18002B838 @ 0x18002B838
 * Callers:
 *     sub_18002B76C @ 0x18002B76C (sub_18002B76C.c)
 * Callees:
 *     sub_18002B970 @ 0x18002B970 (sub_18002B970.c)
 *     sub_18002BA58 @ 0x18002BA58 (sub_18002BA58.c)
 *     sub_18002BB88 @ 0x18002BB88 (sub_18002BB88.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18002B838(
        __int64 *a1,
        unsigned __int16 *a2,
        int *a3,
        int a4,
        _DWORD *a5,
        __int64 *a6,
        __int64 *a7,
        __int64 *a8)
{
  void *v12; // rax
  __int64 v13; // rax
  int v14; // r8d
  __int64 v15; // rdi
  int v16; // ebx
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v18 = 0LL;
  v12 = operator new(0x190uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v12 )
  {
    v13 = sub_18002B970(v12);
    v14 = *a3;
    v15 = v13;
    v18 = v13;
    v16 = sub_18002BA58(v13, *a2, v14, a4, *a5, *a6, *a7, *a8);
    if ( v16 >= 0 )
    {
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
      *a1 = v15;
      v16 = 0;
    }
  }
  else
  {
    v16 = -2147024882;
  }
  sub_18002BB88(&v18);
  return (unsigned int)v16;
}
