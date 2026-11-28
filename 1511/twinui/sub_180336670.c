/*
 * XREFs of sub_180336670 @ 0x180336670
 * Callers:
 *     sub_180336910 @ 0x180336910 (sub_180336910.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

void __fastcall sub_180336670(__int64 a1)
{
  unsigned int i; // eax
  _DWORD *v3; // rcx

  if ( *(_QWORD *)(a1 + 232) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 220); ++i )
    {
      v3 = (_DWORD *)(*(_QWORD *)(a1 + 232) + 16LL * i);
      if ( *v3 == 1 )
      {
        *v3 = 2;
        ++*(_DWORD *)(a1 + 224);
        --*(_DWORD *)(a1 + 216);
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 232));
    *(_QWORD *)(a1 + 232) = 0LL;
  }
  *(_DWORD *)(a1 + 216) = 0;
  sub_180008184((__int64 *)(a1 + 208));
  sub_180008184((__int64 *)(a1 + 200));
  sub_180008184((__int64 *)(a1 + 192));
  DirectUI::Element::~Element((DirectUI::Element *)a1);
}
