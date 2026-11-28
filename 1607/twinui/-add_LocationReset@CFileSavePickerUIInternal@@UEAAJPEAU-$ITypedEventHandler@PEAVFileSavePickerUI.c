/*
 * XREFs of ?add_LocationReset@CFileSavePickerUIInternal@@UEAAJPEAU?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x18047C9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAU?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@3@PEAUEventRegistrationToken@@@Z @ 0x18047B3A0 (-Add@-$GitEventSource@U-$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storag.c)
 *     ?_EnsureViewSinkRegistered@CFileSavePickerUIInternal@@AEAAJXZ @ 0x18047C8C8 (-_EnsureViewSinkRegistered@CFileSavePickerUIInternal@@AEAAJXZ.c)
 */

__int64 __fastcall CFileSavePickerUIInternal::add_LocationReset(__int64 a1, __int64 a2, struct IUnknown **a3)
{
  __int64 result; // rax

  result = CFileSavePickerUIInternal::_EnsureViewSinkRegistered((CFileSavePickerUIInternal *)(a1 - 16));
  if ( (int)result >= 0 )
    return Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
             (_QWORD *)(a1 + 112),
             a2,
             a3);
  return result;
}
