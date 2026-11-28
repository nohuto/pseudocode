/*
 * XREFs of sub_18032EAC0 @ 0x18032EAC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     ?Init@ElementProxy@DirectUI@@MEAAXPEAVElement@2@@Z @ 0x180322E80 (-Init@ElementProxy@DirectUI@@MEAAXPEAVElement@2@@Z.c)
 */

DirectUI::ElementProxy *__fastcall sub_18032EAC0(struct DirectUI::Element *a1)
{
  DirectUI::ElementProxy *v2; // rax
  DirectUI::ElementProxy *v3; // rbx

  v2 = (DirectUI::ElementProxy *)sub_180056694(0x10uLL);
  v3 = v2;
  if ( v2 )
  {
    DirectUI::ElementProxy::ElementProxy(v2);
    *(_QWORD *)v3 = &off_18061DC00;
    DirectUI::ElementProxy::Init(v3, a1);
  }
  return v3;
}
