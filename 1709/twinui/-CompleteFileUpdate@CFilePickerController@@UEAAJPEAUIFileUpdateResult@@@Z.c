/*
 * XREFs of ?CompleteFileUpdate@CFilePickerController@@UEAAJPEAUIFileUpdateResult@@@Z @ 0x1803781E0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800A21AC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AD460 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePickerController::CompleteFileUpdate(CFilePickerController *this, IFileUpdateResult *pResult)
{
  __int64 result; // rax
  const _GUID *v5; // rdx
  int v6; // ecx
  unsigned int dwStatus; // [rsp+30h] [rbp+8h] BYREF

  this->_fRequestUserInputAlreadyProcessed = 1;
  if ( pResult->GetFileUpdateStatus(pResult, &dwStatus) >= 0 && dwStatus != 1 )
    this->_fCachedFileUpdaterFailure = 1;
  result = this->_spocFileUpdateResults.ptr_ == 0LL ? 0x80004005 : 0;
  if ( !this->_spocFileUpdateResults.ptr_ )
  {
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&this->_spocFileUpdateResults);
    result = CEnumerableObjectCollection::CreateInstance(v6, v5, (void **)&this->_spocFileUpdateResults.ptr_);
  }
  if ( (int)result >= 0 )
  {
    result = ((__int64 (__fastcall *)(IObjectCollection *, IFileUpdateResult *))this->_spocFileUpdateResults.ptr_->AddObject)(
               this->_spocFileUpdateResults.ptr_,
               pResult);
    if ( (int)result >= 0 )
    {
      ++this->m_indexOfCurrentUpdateFile;
      return ((__int64 (__fastcall *)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CPickerController> *))this->v_OnCommit)(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CPickerController>);
    }
  }
  return result;
}
