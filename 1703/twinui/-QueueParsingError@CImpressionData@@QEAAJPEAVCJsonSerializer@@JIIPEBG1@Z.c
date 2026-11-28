/*
 * XREFs of ?QueueParsingError@CImpressionData@@QEAAJPEAVCJsonSerializer@@JIIPEBG1@Z @ 0x18022A228
 * Callers:
 *     ?QueueParsingErrorForQuery@CConnectedSearchShellService@@UEAAJPEBGJII00@Z @ 0x180213D90 (-QueueParsingErrorForQuery@CConnectedSearchShellService@@UEAAJPEBGJII00@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180221654 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?SerializeAndAddParsingErrorToArray@CJsonSerializer@@QEAAJJIIPEBG0PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180221A94 (-SerializeAndAddParsingErrorToArray@CJsonSerializer@@QEAAJJIIPEBG0PEAUIJsonArray@Json@Data@Windo.c)
 */

__int64 __fastcall CImpressionData::QueueParsingError(
        CImpressionData *this,
        CJsonSerializer *spJsonSerializer,
        HRESULT hrError,
        int uLineNumber,
        unsigned int uLinePosition,
        wchar_t *pszRemovedItemId,
        wchar_t *pszNodeName)
{
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonArray> *p_spParsingErrors; // rdi
  CJsonSerializer *v11; // rcx
  int EmptyJsonArray; // ebx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwActiveImpressionLock; // [rsp+60h] [rbp+8h] BYREF

  p_spParsingErrors = &this->_spParsingErrors;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwActiveImpressionLock,
    &this->_srwImpressionData.SRWLock_);
  if ( p_spParsingErrors->ptr_
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_spParsingErrors),
        EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v11, &p_spParsingErrors->ptr_),
        EmptyJsonArray >= 0) )
  {
    EmptyJsonArray = CJsonSerializer::SerializeAndAddParsingErrorToArray(
                       spJsonSerializer,
                       hrError,
                       uLineNumber,
                       uLinePosition,
                       pszNodeName,
                       pszRemovedItemId,
                       p_spParsingErrors->ptr_);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwActiveImpressionLock);
  return (unsigned int)EmptyJsonArray;
}
