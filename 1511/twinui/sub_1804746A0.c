/*
 * XREFs of sub_1804746A0 @ 0x1804746A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804681B8 @ 0x1804681B8 (sub_1804681B8.c)
 *     sub_1804695BC @ 0x1804695BC (sub_1804695BC.c)
 */

int __fastcall sub_1804746A0(DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rax
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax

  DirectUI::Element::OnHosted(a1, a2);
  v3 = 0LL;
  if ( a1 )
    v3 = (__int64)a1 + 192;
  v4 = sub_1804681B8((__int64)a1);
  sub_1804695BC((__int64)a1 + 200, v4, v3);
  v5 = StrToID(L"InlineError");
  Descendent = DirectUI::Element::FindDescendent(a1, v5);
  return GsDriverEntry_0((__int64)a1 + 232, Descendent);
}
