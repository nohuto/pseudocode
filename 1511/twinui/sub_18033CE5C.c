/*
 * XREFs of sub_18033CE5C @ 0x18033CE5C
 * Callers:
 *     sub_18033D7F8 @ 0x18033D7F8 (sub_18033D7F8.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18033CE5C(__int64 a1, __int64 a2)
{
  char *v4; // rax

  operator delete(*(void **)(a1 + 8));
  v4 = (char *)operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    *(_QWORD *)v4 = off_1806767C0;
    *(_OWORD *)(v4 + 8) = *(_OWORD *)a2;
    *((_QWORD *)v4 + 3) = *(_QWORD *)(a2 + 16);
  }
  *(_QWORD *)(a1 + 8) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
