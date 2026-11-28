/*
 * XREFs of ?GetViewDataOld@CAppLayoutOperationItem@@UEAAXPEAUAPPLICATION_VIEW_DATA@@@Z @ 0x1800B9B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppLayoutOperationItem::GetViewDataOld(
        CAppLayoutOperationItem *this,
        APPLICATION_VIEW_DATA *pViewDataOld)
{
  *pViewDataOld = this->_viewDataOld;
}
