/*
 * XREFs of ?GetView@CTaskWindow@@UEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009ADE0
 * Callers:
 *     ?_HandleSelectTargetViewForNavigationRequest@CApplicationManager@@AEAAXPEBGPEAUIPropertySet@Collections@Foundation@Windows@@PEAUIViewEventArgsForSelectTargetView@ViewManagerInterop@Desktop@Shell@Internal@5@@Z @ 0x18000D780 (-_HandleSelectTargetViewForNavigationRequest@CApplicationManager@@AEAAXPEBGPEAUIPropertySet@Coll.c)
 *     _lambda_d555ae02e1c7470ab08a3ee8bfae7ebd_::operator() @ 0x1800B3E28 (_lambda_d555ae02e1c7470ab08a3ee8bfae7ebd_--operator().c)
 *     ?OnSizeChanged@CSplashScreen@@QEAAXPEBUtagRECT@@@Z @ 0x1800B60E8 (-OnSizeChanged@CSplashScreen@@QEAAXPEBUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTaskWindow::GetView(CTaskWindow *this, const struct _GUID *a2, void **a3)
{
  if ( *((_QWORD *)this + 6) )
    return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 6))(
             *((_QWORD *)this + 6),
             a2,
             a3);
  else
    return 2147943568LL;
}
