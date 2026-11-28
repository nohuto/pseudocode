/*
 * XREFs of sub_1803AC8E0 @ 0x1803AC8E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ?Init@ProviderProxy@DirectUI@@MEAAXPEAVElement@2@@Z @ 0x180152BD0 (-Init@ProviderProxy@DirectUI@@MEAAXPEAVElement@2@@Z.c)
 */

DirectUI::ProviderProxy *__fastcall sub_1803AC8E0(struct DirectUI::Element *a1)
{
  DirectUI::ProviderProxy *v2; // rax
  DirectUI::ProviderProxy *v3; // rdi

  v2 = (DirectUI::ProviderProxy *)sub_180056694(0x10uLL);
  v3 = v2;
  if ( v2 )
  {
    DirectUI::ProviderProxy::ProviderProxy(v2);
    *(_QWORD *)v3 = &off_18061E350;
    DirectUI::ProviderProxy::Init(v3, a1);
  }
  return v3;
}
