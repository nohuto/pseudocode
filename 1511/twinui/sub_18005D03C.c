/*
 * XREFs of sub_18005D03C @ 0x18005D03C
 * Callers:
 *     sub_18005CF0C @ 0x18005CF0C (sub_18005CF0C.c)
 * Callees:
 *     sub_18005CFF4 @ 0x18005CFF4 (sub_18005CFF4.c)
 *     sub_18005EAD4 @ 0x18005EAD4 (sub_18005EAD4.c)
 *     sub_18005EDA4 @ 0x18005EDA4 (sub_18005EDA4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18005D03C(
        __int64 *a1,
        _DWORD *a2,
        int a3,
        int a4,
        __int64 a5,
        _DWORD *a6,
        __int64 *a7,
        __int64 *a8)
{
  void *v12; // rax
  __int64 v13; // rdi
  int v14; // ebx
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v16 = 0LL;
  v12 = operator new(0x1D8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v12 )
  {
    v16 = sub_18005EAD4(v12);
    v13 = v16;
    v14 = sub_18005EDA4(v16, *a2, a3, a4, a5, *a6, *a7, *a8);
    if ( v14 >= 0 )
    {
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
      *a1 = v13;
      v14 = 0;
    }
  }
  else
  {
    v14 = -2147024882;
  }
  sub_18005CFF4(&v16);
  return (unsigned int)v14;
}
