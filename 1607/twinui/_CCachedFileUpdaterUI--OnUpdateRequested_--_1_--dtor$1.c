/*
 * XREFs of _CCachedFileUpdaterUI::OnUpdateRequested_::_1_::dtor$1 @ 0x18047F4CC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCachedFileUpdaterUI::OnUpdateRequested_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<CTargetFileRequestedEventArgs>::~ComPtr<CTargetFileRequestedEventArgs>(
           (__int64 *)(a2 + 192),
           (volatile int *)a2);
}
