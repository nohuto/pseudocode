/*
 * XREFs of ?CompleteFileUpdate@CFilePickerController@@UEAAJPEAUIFileUpdateResult@@@Z @ 0x1803ADC20
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800BB4F4 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BD8F8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePickerController::CompleteFileUpdate(CFilePickerController *this, IFileUpdateResult *pResult)
{
  const _GUID *v4; // rdx
  int v5; // ecx
  __int64 result; // rax
  unsigned int dwStatus; // [rsp+30h] [rbp+8h] BYREF

  this->_fRequestUserInputAlreadyProcessed = 1;
  if ( pResult->GetFileUpdateStatus(pResult, &dwStatus) >= 0 && dwStatus != 1 )
    this->_fCachedFileUpdaterFailure = 1;
  if ( this->_spocFileUpdateResults.ptr_
    || (Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&this->_spocFileUpdateResults),
        result = CEnumerableObjectCollection::CreateInstance(v5, v4, (void **)&this->_spocFileUpdateResults.ptr_),
        (int)result >= 0) )
  {
    result = ((__int64 (__fastcall *)(IObjectCollection *, IFileUpdateResult *))this->_spocFileUpdateResults.ptr_->AddObject)(
               this->_spocFileUpdateResults.ptr_,
               pResult);
    if ( (int)result >= 0 )
    {
      ++this->m_indexOfCurrentUpdateFile;
      return ((__int64 (__fastcall *)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CPickerController,Microsoft::WRL::Details::Nil>,1,1> *))this->v_OnCommit)(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CPickerController,Microsoft::WRL::Details::Nil>,1,1>);
    }
  }
  return result;
}
