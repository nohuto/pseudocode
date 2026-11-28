/*
 * XREFs of ?GetViewDataInternal@CAppLayoutItem@@UEAAXPEAUAPPLICATION_VIEW_DATA@@@Z @ 0x18012D4F0
 * Callers:
 *     ?IsEqual@CAppLayoutItem@@UEAAHPEAUIAppLayoutItem@@@Z @ 0x180055A60 (-IsEqual@CAppLayoutItem@@UEAAHPEAUIAppLayoutItem@@@Z.c)
 *     ?GetViewData@CAppLayoutItem@@UEAAXPEAUAPPLICATION_VIEW_DATA@@@Z @ 0x180055D80 (-GetViewData@CAppLayoutItem@@UEAAXPEAUAPPLICATION_VIEW_DATA@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CAppLayoutItem::GetViewDataInternal(CAppLayoutItem *this, struct APPLICATION_VIEW_DATA *a2)
{
  *(_OWORD *)a2 = *((_OWORD *)this + 5);
  *((_QWORD *)a2 + 2) = *((_QWORD *)this + 12);
}
