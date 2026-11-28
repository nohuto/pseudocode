/*
 * XREFs of sub_1802F5940 @ 0x1802F5940
 * Callers:
 *     sub_1802F5D20 @ 0x1802F5D20 (sub_1802F5D20.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1802F5940(_DWORD *a1, _QWORD *a2)
{
  _QWORD *v4; // rax

  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    *(_DWORD *)v4 = *a1;
    v4[1] = 0LL;
    v4[2] = 0LL;
  }
  *a2 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
