/*
 * XREFs of sub_180350B90 @ 0x180350B90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     ?Init@ElementProxy@DirectUI@@MEAAXPEAVElement@2@@Z @ 0x180322E80 (-Init@ElementProxy@DirectUI@@MEAAXPEAVElement@2@@Z.c)
 */

DirectUI::ElementProxy *__fastcall sub_180350B90(struct DirectUI::Element *a1)
{
  DirectUI::ElementProxy *v2; // rax
  DirectUI::ElementProxy *v3; // rbx

  v2 = (DirectUI::ElementProxy *)sub_180056694(0x10uLL);
  v3 = v2;
  if ( v2 )
  {
    DirectUI::ElementProxy::ElementProxy(v2);
    *(_QWORD *)v3 = &off_18061DEC8;
    DirectUI::ElementProxy::Init(v3, a1);
  }
  return v3;
}
