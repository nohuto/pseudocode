/*
 * XREFs of sub_1801F57A4 @ 0x1801F57A4
 * Callers:
 *     sub_1801F55CC @ 0x1801F55CC (sub_1801F55CC.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 *     sub_1801F58CC @ 0x1801F58CC (sub_1801F58CC.c)
 *     sub_1801F590C @ 0x1801F590C (sub_1801F590C.c)
 *     sub_1801F596C @ 0x1801F596C (sub_1801F596C.c)
 */

volatile signed __int32 **__fastcall sub_1801F57A4(volatile signed __int32 **a1, __int64 a2)
{
  volatile signed __int32 *v4; // rbx
  __int64 v5; // rdi
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  v4 = (volatile signed __int32 *)operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_1801F58CC(v7, a2);
    sub_1801F590C(v4);
    *(_QWORD *)v4 = off_18065D590;
    sub_1801F58CC(v4 + 4, v5);
    sub_1801F596C(v5);
    if ( *a1 )
      sub_1801EFD60(*a1);
    *a1 = v4;
  }
  return a1;
}
