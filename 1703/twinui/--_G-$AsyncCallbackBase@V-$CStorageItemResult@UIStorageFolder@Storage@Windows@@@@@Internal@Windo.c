/*
 * XREFs of ??_G?$AsyncCallbackBase@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@@Internal@Windows@@UEAAPEAXI@Z @ 0x1801C5380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Windows::Internal::AsyncCallbackBase<CStorageItemResult<Windows::Storage::IStorageFolder> > *__fastcall Windows::Internal::AsyncCallbackBase<CStorageItemResult<Windows::Storage::IStorageFolder>>::`scalar deleting destructor'(
        Windows::Internal::AsyncCallbackBase<CStorageItemResult<Windows::Storage::IStorageFolder> > *this,
        char a2)
{
  this->__vftable = (Windows::Internal::AsyncCallbackBase<CStorageItemResult<Windows::Storage::IStorageFolder> >_vtbl *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
