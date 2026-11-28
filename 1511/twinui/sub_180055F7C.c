/*
 * XREFs of sub_180055F7C @ 0x180055F7C
 * Callers:
 *     sub_180056130 @ 0x180056130 (sub_180056130.c)
 * Callees:
 *     sub_180058434 @ 0x180058434 (sub_180058434.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180055F7C(__int64 a1, __int64 a2)
{
  unsigned __int16 *v3; // rdi
  unsigned int v4; // ebx

  if ( *(_QWORD *)(a1 + 64) )
  {
    v3 = (unsigned __int16 *)sub_180058434(qword_18075F7B0, 9002LL, a2);
    LocalFree(0LL);
    if ( v3 )
      v4 = DirectUI::Element::SetAccName(*(DirectUI::Element **)(a1 + 64), v3);
    else
      v4 = -2147467259;
    LocalFree(v3);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v4;
}
