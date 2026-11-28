/*
 * XREFs of ?add_Closing@CFileOpenPickerUIBase@@UEAAJPEAU?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x180478290
 * Callers:
 *     <none>
 * Callees:
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAU?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@3@PEAUEventRegistrationToken@@@Z @ 0x180475604 (-Add@-$GitEventSource@U-$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@S_ea_180475604.c)
 *     ?_EnsureSinkRegistered@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJXZ @ 0x180477FC8 (-_EnsureSinkRegistered@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@.c)
 */

__int64 __fastcall CFileOpenPickerUIBase::add_Closing(__int64 a1, __int64 a2, struct IUnknown **a3)
{
  __int64 result; // rax

  result = CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::_EnsureSinkRegistered(a1);
  if ( (int)result >= 0 )
    return Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
             (_QWORD *)(a1 + 136),
             a2,
             a3);
  return result;
}
