/*
 * XREFs of sub_18003FECC @ 0x18003FECC
 * Callers:
 *     sub_18003FCE4 @ 0x18003FCE4 (sub_18003FCE4.c)
 * Callees:
 *     sub_180040368 @ 0x180040368 (sub_180040368.c)
 *     sub_18004096C @ 0x18004096C (sub_18004096C.c)
 *     sub_180114274 @ 0x180114274 (sub_180114274.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18003FECC(__int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rdi
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v2 = operator new(0xE0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_18004096C(v2);
    v6 = v3;
    v4 = sub_180114274(v3 + 176);
    if ( v4 >= 0 )
    {
      if ( v3 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
      *a1 = v3;
      v4 = 0;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  sub_180040368(&v6);
  return (unsigned int)v4;
}
