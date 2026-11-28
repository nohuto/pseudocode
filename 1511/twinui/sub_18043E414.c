/*
 * XREFs of sub_18043E414 @ 0x18043E414
 * Callers:
 *     sub_18043F170 @ 0x18043F170 (sub_18043F170.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18028DAC0 @ 0x18028DAC0 (sub_18028DAC0.c)
 *     sub_18043F484 @ 0x18043F484 (sub_18043F484.c)
 */

volatile signed __int64 **__fastcall sub_18043E414(volatile signed __int64 **a1, _QWORD *a2)
{
  volatile signed __int64 *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  volatile signed __int64 *v7; // rbx

  *a1 = 0LL;
  v4 = (volatile signed __int64 *)operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v4;
  if ( v4 )
  {
    sub_18043F484(v4, v5, v6, *a2);
    *v7 = (volatile signed __int64)&off_18068DD00;
    *((_QWORD *)v7 + 1) = off_18068DCE0;
    if ( *a1 )
      sub_18028DAC0(*a1);
    *a1 = v7;
  }
  return a1;
}
