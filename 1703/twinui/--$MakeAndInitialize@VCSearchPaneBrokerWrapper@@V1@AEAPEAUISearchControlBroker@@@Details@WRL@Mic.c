/*
 * XREFs of ??$MakeAndInitialize@VCSearchPaneBrokerWrapper@@V1@AEAPEAUISearchControlBroker@@@Details@WRL@Microsoft@@YAJPEAPEAVCSearchPaneBrokerWrapper@@AEAPEAUISearchControlBroker@@@Z @ 0x1803DB5BC
 * Callers:
 *     ?CSearchPaneBrokerWrapper_CreateInstance@@YAJPEAUISearchControlBroker@@AEBU_GUID@@PEAPEAX@Z @ 0x1803DB7C4 (-CSearchPaneBrokerWrapper_CreateInstance@@YAJPEAUISearchControlBroker@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CSearchPaneBrokerWrapper@@QEAA@XZ @ 0x1803DB66C (--0CSearchPaneBrokerWrapper@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSearchPaneBrokerWrapper,CSearchPaneBrokerWrapper,ISearchControlBroker * &>(
        ITaskService ***ppvObject,
        ITaskService **arg1)
{
  unsigned int v2; // ebx
  CSearchPaneBrokerWrapper *v5; // rax
  ITaskService *v6; // rsi
  CSearchPaneBrokerWrapper *v7; // rax
  ITaskService **v8; // rdi
  Microsoft::WRL::ComPtr<CSearchPaneBrokerWrapper> object; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v5 = (CSearchPaneBrokerWrapper *)operator new(0x20uLL, &std::nothrow);
  if ( v5 )
  {
    CSearchPaneBrokerWrapper::CSearchPaneBrokerWrapper(v5);
    v6 = *arg1;
    v8 = (ITaskService **)v7;
    object.ptr_ = v7;
    if ( (ITaskService *)v7->_spImplementation.ptr_ != v6 )
    {
      if ( v6 )
        v6->AddRef(v6);
      v11.ptr_ = v8[3];
      v8[3] = v6;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
    if ( v8 )
      ((void (__fastcall *)(ITaskService **))(*v8)[1].__vftable)(v8);
    *ppvObject = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  return v2;
}
