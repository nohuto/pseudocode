/*
 * XREFs of sub_18053EE08 @ 0x18053EE08
 * Callers:
 *     sub_18053EAE0 @ 0x18053EAE0 (sub_18053EAE0.c)
 *     sub_18053EB54 @ 0x18053EB54 (sub_18053EB54.c)
 * Callees:
 *     sub_18053AB38 @ 0x18053AB38 (sub_18053AB38.c)
 *     sub_18053D73C @ 0x18053D73C (sub_18053D73C.c)
 *     sub_180543EC0 @ 0x180543EC0 (sub_180543EC0.c)
 */

int __fastcall sub_18053EE08(__int64 a1, __int64 a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = StrToID(L"idAppMetadata");
  Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 8), v4);
  if ( *(struct DirectUI::Element **)a2 == Descendent || *(_QWORD *)a2 == *(_QWORD *)(a1 + 32) )
  {
    *(_BYTE *)(a2 + 8) = 1;
    LODWORD(Descendent) = sub_180543EC0(*(_QWORD *)(a1 + 88));
    if ( (int)Descendent >= 0 )
    {
      v7 = 4;
      sub_18053D73C(&v7);
      LODWORD(Descendent) = sub_18053AB38(*(_QWORD *)(a1 + 96));
    }
  }
  return (int)Descendent;
}
