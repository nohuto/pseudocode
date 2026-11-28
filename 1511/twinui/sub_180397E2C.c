/*
 * XREFs of sub_180397E2C @ 0x180397E2C
 * Callers:
 *     sub_1803957C0 @ 0x1803957C0 (sub_1803957C0.c)
 *     sub_18047225C @ 0x18047225C (sub_18047225C.c)
 * Callees:
 *     sub_180548814 @ 0x180548814 (sub_180548814.c)
 */

int __fastcall sub_180397E2C(DirectUI::Element *a1, char a2, __int64 a3, unsigned int *a4)
{
  unsigned int *v4; // rbx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  int result; // eax

  v4 = a4;
  if ( !a4
    || (v8 = StrToID(L"IconBackground"),
        Descendent = DirectUI::Element::FindDescendent(a1, v8),
        result = DirectUI::Element::SetBackgroundColor(Descendent, *v4),
        result >= 0) )
  {
    LOBYTE(a4) = (a2 != 0) + 1;
    return sub_180548814(a1, L"Icon", a3, a4, 255);
  }
  return result;
}
