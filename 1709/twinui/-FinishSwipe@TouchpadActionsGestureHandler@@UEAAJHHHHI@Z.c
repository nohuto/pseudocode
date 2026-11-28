/*
 * XREFs of ?FinishSwipe@TouchpadActionsGestureHandler@@UEAAJHHHHI@Z @ 0x18043EB70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ContinueSwipe@TouchpadActionsGestureHandler@@UEAAJHHHHI@Z @ 0x18043EAA0 (-ContinueSwipe@TouchpadActionsGestureHandler@@UEAAJHHHHI@Z.c)
 */

__int64 __fastcall TouchpadActionsGestureHandler::FinishSwipe(
        TouchpadActionsGestureHandler *this,
        __int64 dx,
        __int64 dy,
        ITouchpadAction **dxVelocity)
{
  TouchpadActionsGestureHandler::ContinueSwipe(this, dx, dy, dxVelocity);
  LOBYTE(this->m_cumulativeDeltaX) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_actionsManager);
  return 0LL;
}
