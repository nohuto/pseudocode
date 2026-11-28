/*
 * XREFs of sub_1805BDA50 @ 0x1805BDA50
 * Callers:
 *     sub_1805BE198 @ 0x1805BE198 (sub_1805BE198.c)
 *     sub_1805BE3F0 @ 0x1805BE3F0 (sub_1805BE3F0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1805BDA50(__int64 a1, _QWORD *a2)
{
  _OWORD *v4; // rax

  v4 = operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    *v4 = *(_OWORD *)a1;
    v4[1] = *(_OWORD *)(a1 + 16);
    v4[2] = *(_OWORD *)(a1 + 32);
    v4[3] = *(unsigned __int64 *)(a1 + 48);
    *((_QWORD *)v4 + 8) = 0LL;
    *((_QWORD *)v4 + 9) = 0LL;
    *((_QWORD *)v4 + 10) = 0LL;
    *((_QWORD *)v4 + 11) = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  *a2 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
