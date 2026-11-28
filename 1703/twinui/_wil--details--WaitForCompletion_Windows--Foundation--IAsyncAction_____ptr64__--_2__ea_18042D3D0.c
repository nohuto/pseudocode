/*
 * XREFs of _wil::details::WaitForCompletion_Windows::Foundation::IAsyncAction_____ptr64__::_2_::CompletionDelegate::Invoke @ 0x18042D3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1801F9218 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

__int64 __fastcall wil::details::WaitForCompletion_Windows::Foundation::IAsyncAction_____ptr64__::_2_::CompletionDelegate::Invoke(
        Windows::Foundation::IAsyncAction *__formal,
        ABI::Windows::Foundation::AsyncStatus status,
        int a3)
{
  LODWORD(__formal[5].__vftable) = a3;
  wil::details::SetEvent(__formal[6].__vftable);
  return 0LL;
}
