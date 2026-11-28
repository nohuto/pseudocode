/*
 * XREFs of sub_1804E4028 @ 0x1804E4028
 * Callers:
 *     sub_1802A3FE4 @ 0x1802A3FE4 (sub_1802A3FE4.c)
 *     sub_180365C28 @ 0x180365C28 (sub_180365C28.c)
 *     sub_1803663D0 @ 0x1803663D0 (sub_1803663D0.c)
 *     sub_180452518 @ 0x180452518 (sub_180452518.c)
 *     sub_180453E55 @ 0x180453E55 (sub_180453E55.c)
 *     sub_180453E68 @ 0x180453E68 (sub_180453E68.c)
 *     sub_18045E558 @ 0x18045E558 (sub_18045E558.c)
 *     sub_18046410C @ 0x18046410C (sub_18046410C.c)
 *     sub_180464BE0 @ 0x180464BE0 (sub_180464BE0.c)
 *     sub_180465610 @ 0x180465610 (sub_180465610.c)
 *     sub_1804670A8 @ 0x1804670A8 (sub_1804670A8.c)
 *     sub_18048A8B4 @ 0x18048A8B4 (sub_18048A8B4.c)
 *     sub_1804E3E60 @ 0x1804E3E60 (sub_1804E3E60.c)
 *     sub_1804E40E0 @ 0x1804E40E0 (sub_1804E40E0.c)
 *     sub_18052DD30 @ 0x18052DD30 (sub_18052DD30.c)
 *     sub_18052DEC0 @ 0x18052DEC0 (sub_18052DEC0.c)
 *     sub_18058E5A0 @ 0x18058E5A0 (sub_18058E5A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

void __fastcall sub_1804E4028(__int64 a1)
{
  unsigned __int64 i; // rdi

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
      sub_180008184((__int64 *)(*(_QWORD *)a1 + 8 * i));
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
