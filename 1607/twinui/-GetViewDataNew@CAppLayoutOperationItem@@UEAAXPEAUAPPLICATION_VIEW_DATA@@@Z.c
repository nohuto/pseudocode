/*
 * XREFs of ?GetViewDataNew@CAppLayoutOperationItem@@UEAAXPEAUAPPLICATION_VIEW_DATA@@@Z @ 0x1801EE790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppLayoutOperationItem::GetViewDataNew(
        CAppLayoutOperationItem *this,
        struct APPLICATION_VIEW_DATA *a2)
{
  *(_OWORD *)a2 = *((_OWORD *)this + 3);
  *((_QWORD *)a2 + 2) = *((_QWORD *)this + 8);
}
