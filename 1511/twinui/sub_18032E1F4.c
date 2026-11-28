/*
 * XREFs of sub_18032E1F4 @ 0x18032E1F4
 * Callers:
 *     sub_18032E7D0 @ 0x18032E7D0 (sub_18032E7D0.c)
 *     sub_18032E850 @ 0x18032E850 (sub_18032E850.c)
 *     sub_180333850 @ 0x180333850 (sub_180333850.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1805BA194 @ 0x1805BA194 (sub_1805BA194.c)
 */

void __fastcall sub_18032E1F4(__int64 a1)
{
  __int64 v2; // rbx
  unsigned int v3; // esi

  *(_QWORD *)a1 = &off_1806753B0;
  v2 = a1 + 216;
  *(_QWORD *)(a1 + 192) = off_180675368;
  if ( *(_QWORD *)(a1 + 232) )
  {
    v3 = 0;
    if ( *(_DWORD *)(a1 + 220) )
    {
      do
        sub_1805BA194(v2, *(_QWORD *)(v2 + 16) + 16LL * v3++);
      while ( v3 < *(_DWORD *)(v2 + 4) );
    }
    LocalFree(*(HLOCAL *)(v2 + 16));
    *(_QWORD *)(v2 + 16) = 0LL;
  }
  *(_DWORD *)v2 = 0;
  sub_180008184((__int64 *)(a1 + 208));
  sub_180008184((__int64 *)(a1 + 200));
  DirectUI::Element::~Element((DirectUI::Element *)a1);
}
