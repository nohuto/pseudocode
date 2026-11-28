/*
 * XREFs of ?OnClosing@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@UEAAJHPEAPEAX@Z @ 0x180383060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::OnClosing(
        CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs> *this,
        __int64 fCancelled,
        void **pWaitHandle)
{
  return (*(__int64 (__fastcall **)(unsigned int *, __int64, void **))(*(_QWORD *)&this[-1]._htItemIdsInBasket._htBase._cbAlignedOffsetKey
                                                                     + 152LL))(
           &this[-1]._htItemIdsInBasket._htBase._cbAlignedOffsetKey,
           fCancelled,
           pWaitHandle);
}
