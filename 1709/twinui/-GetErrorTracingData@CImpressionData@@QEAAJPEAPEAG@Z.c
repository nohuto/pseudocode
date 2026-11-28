/*
 * XREFs of ?GetErrorTracingData@CImpressionData@@QEAAJPEAPEAG@Z @ 0x18020D0EC
 * Callers:
 *     ?LogHttpError@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z @ 0x1801F30A0 (-LogHttpError@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z.c)
 *     ?LogTemplateError@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBGJ@Z @ 0x1801F54C0 (-LogTemplateError@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBGJ@Z.c)
 *     ?UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z @ 0x1801F7420 (-UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180035AB0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A9104 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800CD340 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall CImpressionData::GetErrorTracingData(CImpressionData *this, wchar_t **ppszErrorTracingData)
{
  CImpressionData *v3; // rbx
  Microsoft::WRL::Wrappers::Details::SyncLockShared srwActiveImpressionLock; // [rsp+30h] [rbp+8h] BYREF

  *ppszErrorTracingData = 0LL;
  v3 = this;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&srwActiveImpressionLock, &this->_srwImpressionData.SRWLock_);
  LODWORD(v3) = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                  &v3->_spszErrorTracingData,
                  ppszErrorTracingData);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwActiveImpressionLock);
  return (unsigned int)v3;
}
