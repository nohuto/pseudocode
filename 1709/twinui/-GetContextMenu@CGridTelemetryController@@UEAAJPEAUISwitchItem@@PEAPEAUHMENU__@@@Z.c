/*
 * XREFs of ?GetContextMenu@CGridTelemetryController@@UEAAJPEAUISwitchItem@@PEAPEAUHMENU__@@@Z @ 0x18030B980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CGridTelemetryController::GetContextMenu(
        CGridTelemetryController *this,
        ISwitchItem *pSwitchItem,
        HMENU__ **pMenu)
{
  ISwitchItemController *ptr; // rcx

  *pMenu = 0LL;
  ptr = this->_spSwitchItemController.ptr_;
  if ( ptr )
    return ((__int64 (__fastcall *)(ISwitchItemController *, ISwitchItem *))ptr->GetContextMenu)(ptr, pSwitchItem);
  else
    return 2147500037LL;
}
