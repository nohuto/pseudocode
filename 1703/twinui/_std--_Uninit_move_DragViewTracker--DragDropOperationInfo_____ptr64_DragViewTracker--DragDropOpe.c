/*
 * XREFs of _std::_Uninit_move_DragViewTracker::DragDropOperationInfo_____ptr64_DragViewTracker::DragDropOperationInfo_____ptr64_std::allocator_DragViewTracker::DragDropOperationInfo__DragViewTracker::DragDropOperationInfo__::_1_::catch$0 @ 0x18024D3C7
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _CxxThrowException_0 @ 0x180120EA8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_DragViewTracker::DragDropOperationInfo_____ptr64_DragViewTracker::DragDropOperationInfo_____ptr64_std::allocator_DragViewTracker::DragDropOperationInfo__DragViewTracker::DragDropOperationInfo__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *i; // rbx

  for ( i = *(Microsoft::WRL::ComPtr<ICallingProcessInfo> **)(a2 + 88);
        i != *(Microsoft::WRL::ComPtr<ICallingProcessInfo> **)(a2 + 80);
        i += 4 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(i + 2);
  }
  throw;
}
