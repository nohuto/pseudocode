/*
 * XREFs of ?InternalRelease@?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1803995E8
 * Callers:
 *     ??$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCFileUpdateRequest@@AEAVWeakRef@12@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x180397CDC (--$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_D.c)
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Provider::IFileUpdateRequestedEventArgs__lambda_8110452b0d5941f3741c80da821a7483___ @ 0x180397E24 (STAThreadPool--QueueEventInvocation_Windows--Storage--Provider--IFileUpdateRequestedEventArgs__l.c)
 *     _lambda_21fc7e2f35b30a2cadcfafc51fa54bba_::__lambda_21fc7e2f35b30a2cadcfafc51fa54bba_ @ 0x180398A40 (_lambda_21fc7e2f35b30a2cadcfafc51fa54bba_--__lambda_21fc7e2f35b30a2cadcfafc51fa54bba_.c)
 *     _lambda_8110452b0d5941f3741c80da821a7483_::__lambda_8110452b0d5941f3741c80da821a7483_ @ 0x180398A68 (_lambda_8110452b0d5941f3741c80da821a7483_--__lambda_8110452b0d5941f3741c80da821a7483_.c)
 *     ??1?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@QEAA@XZ @ 0x180398A88 (--1-$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??_E?$CTaskWrapper@V_lambda_21fc7e2f35b30a2cadcfafc51fa54bba_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180398C70 (--_E-$CTaskWrapper@V_lambda_21fc7e2f35b30a2cadcfafc51fa54bba_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1803997B0 (-OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFileUpdateRequest@Provider@Storage@Windows@@U?$InterfaceList@U?$CloakedIid@UIFileUpdateRequestInternal@@@WRL@Microsoft@@U?$InterfaceList@V?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800464C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIFileUpdateRequest@Provider@Storage@Windows@@U-$Interf.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease(
        Microsoft::WRL::ComPtr<CFileUpdateRequest> *this)
{
  CFileUpdateRequest *ptr; // rdx
  __int64 result; // rax

  ptr = this->ptr_;
  result = 0LL;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::IFileUpdateRequest,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IFileUpdateRequestInternal>,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(ptr);
  }
  return result;
}
