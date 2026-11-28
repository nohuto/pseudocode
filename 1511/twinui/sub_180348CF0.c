/*
 * XREFs of sub_180348CF0 @ 0x180348CF0
 * Callers:
 *     sub_18034896C @ 0x18034896C (sub_18034896C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180348CF0(int ****a1, struct DirectUI::Element **a2)
{
  int **v3; // rdi
  DirectUI::Element *v4; // rcx
  DirectUI::Element *Parent; // r8

  v3 = **a1;
  v4 = (DirectUI::Element *)*((_QWORD *)*a2 + 1);
  if ( v4 )
  {
    Parent = DirectUI::Element::GetParent(v4);
    **v3 = Parent != 0LL ? 0 : 0x8000FFFF;
    if ( **v3 >= 0 )
    {
      **v3 = DirectUI::Element::Add(Parent, a2[1]);
      DirectUI::Element::Destroy(*((DirectUI::Element **)*a2 + 1), 1);
    }
  }
  return 1LL;
}
