/*
 * XREFs of ?GetViewDataInternal@CAppLayoutItem@@UEAAXPEAUAPPLICATION_VIEW_DATA@@@Z @ 0x1800B9980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppLayoutItem::GetViewDataInternal(CAppLayoutItem *this, APPLICATION_VIEW_DATA *pViewData)
{
  *pViewData = this->_viewData;
}
