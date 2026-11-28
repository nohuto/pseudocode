/*
 * XREFs of sub_180548814 @ 0x180548814
 * Callers:
 *     sub_180390798 @ 0x180390798 (sub_180390798.c)
 *     sub_180397E2C @ 0x180397E2C (sub_180397E2C.c)
 * Callees:
 *     sub_180548938 @ 0x180548938 (sub_180548938.c)
 */

__int64 __fastcall sub_180548814(DirectUI::Element *a1, __int64 a2, void *a3, char a4, unsigned int a5)
{
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v10; // r8

  v8 = StrToID(a2);
  Descendent = DirectUI::Element::FindDescendent(a1, v8);
  if ( Descendent )
  {
    LOBYTE(v10) = a4;
    return sub_180548938(Descendent, a3, v10, a5);
  }
  else
  {
    DeleteObject(a3);
    return 2147500037LL;
  }
}
