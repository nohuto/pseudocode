/*
 * XREFs of _lambda_5d878536394a9e5d6c15e6b3f5940618_::operator() @ 0x18002F4BC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5d878536394a9e5d6c15e6b3f5940618___::Run @ 0x18002F4B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5d878536394a9e5d6c15e6b3f5940618___--Run.c)
 * Callees:
 *     ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@@012@$$QEAPEAUHSTRING__@@1@Z @ 0x18002F56C (--$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800302A0 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

unsigned int __fastcall lambda_5d878536394a9e5d6c15e6b3f5940618_::operator()(__int64 a1)
{
  HSTRING__ ***v1; // rax
  IAgileReference **v3; // rbx
  CLaunchActivatedEventArgs *ptr; // rbp
  IAgileReference *v5; // rcx
  HRESULT AgileReference; // edi
  IAgileReference *v7; // rdx
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> spObject; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(HSTRING__ ****)a1;
  spObject.ptr_ = 0LL;
  **(_DWORD **)(a1 + 16) = Microsoft::WRL::Details::MakeAndInitialize<CLaunchActivatedEventArgs,CLaunchActivatedEventArgs,HSTRING__ *,HSTRING__ *>(
                             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> >)&spObject,
                             *v1,
                             v1[1]);
  if ( **(int **)(a1 + 16) >= 0 )
  {
    v3 = *(IAgileReference ***)(a1 + 8);
    ptr = spObject.ptr_;
    v5 = *v3;
    if ( *v3 )
    {
      *v3 = 0LL;
      v5->Release(v5);
    }
    AgileReference = 0;
    if ( ptr )
    {
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
                         ptr,
                         &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v7 = ppAgileReference;
      }
      else
      {
        v7 = *v3;
        *v3 = ppAgileReference;
      }
      if ( v7 )
      {
        ppAgileReference = 0LL;
        v7->Release(v7);
      }
    }
    **(_DWORD **)(a1 + 16) = AgileReference;
  }
  return Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&spObject);
}
