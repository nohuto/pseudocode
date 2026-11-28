/*
 * XREFs of sub_180444314 @ 0x180444314
 * Callers:
 *     sub_180446880 @ 0x180446880 (sub_180446880.c)
 * Callees:
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180441980 @ 0x180441980 (sub_180441980.c)
 *     sub_1804456C0 @ 0x1804456C0 (sub_1804456C0.c)
 */

// Hidden C++ exception states: #wind=4
volatile signed __int64 **__fastcall sub_180444314(volatile signed __int64 **a1, _QWORD *a2)
{
  void *v4; // rbx
  _QWORD *v5; // rax
  __int64 v6; // rbx
  __int64 v8; // [rsp+88h] [rbp+20h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x190uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_180034DFC(&v8, a2);
    v6 = sub_1804456C0(v4, v5);
    if ( *a1 )
      sub_180441980(*a1);
    *a1 = (volatile signed __int64 *)v6;
  }
  return a1;
}
