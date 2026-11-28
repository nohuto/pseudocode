/*
 * XREFs of sub_180055AF0 @ 0x180055AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_180055AF0(DirectUI::Element *a1, _DWORD *a2, int a3, unsigned int a4)
{
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  _DWORD *result; // rax
  char v11; // [rsp+48h] [rbp+10h] BYREF

  v8 = StrToID(L"eltAppImage");
  Descendent = DirectUI::Element::FindDescendent(a1, v8);
  if ( Descendent )
    DirectUI::Element::_UpdateDesiredSize(Descendent, (unsigned int)&v11, a3, (struct DirectUI::Surface *)a4);
  result = a2;
  *a2 = a3;
  a2[1] = a4;
  return result;
}
