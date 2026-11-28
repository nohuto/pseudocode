/*
 * XREFs of sub_180330FAC @ 0x180330FAC
 * Callers:
 *     sub_18030A740 @ 0x18030A740 (sub_18030A740.c)
 * Callees:
 *     sub_180332148 @ 0x180332148 (sub_180332148.c)
 *     sub_18057D09C @ 0x18057D09C (sub_18057D09C.c)
 */

void __fastcall sub_180330FAC(__int64 a1, _BYTE *a2, __int64 a3)
{
  DirectUI::Element *v4; // rcx

  *a2 = 0;
  v4 = *(DirectUI::Element **)(a1 + 416);
  if ( v4 && DirectUI::Element::GetKeyWithin(v4) )
  {
    if ( !(unsigned int)sub_18057D09C(*(_QWORD *)(a1 + 416), a3) )
      sub_180332148(a1);
    *a2 = 1;
  }
}
