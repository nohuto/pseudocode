/*
 * XREFs of ?SubscribeToServices@COverrideScaling@@UEAAJPEAUIServiceProvider@@@Z @ 0x180047080
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@CRudeWindowManager@@UEAAJPEAUIRudeWindowManagerEvents@@PEAK@Z @ 0x180051420 (-Register@CRudeWindowManager@@UEAAJPEAUIRudeWindowManagerEvents@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COverrideScaling::SubscribeToServices(COverrideScaling *this, IServiceProvider *pServiceProvider)
{
  Microsoft::WRL::ComPtr<IMarshal> *p_marshaller; // rsi
  HRESULT v5; // ebx
  unsigned int *v6; // r8
  IEnterpriseIdChangeNotification *v7; // rdx
  EDPNotificationHost *ptr; // rcx
  HRESULT (__fastcall *GetUnmarshalClass)(IMarshal *, const _GUID *, void *, unsigned int, void *, unsigned int, _GUID *); // rax
  int v10; // eax
  unsigned int v12; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_marshaller = &this->marshaller_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->marshaller_);
  v5 = pServiceProvider->QueryService(
         pServiceProvider,
         &GUID_203e0af6_3e82_4224_9e81_1cd9a6fe638b,
         &GUID_203e0af6_3e82_4224_9e81_1cd9a6fe638b,
         (void **)p_marshaller);
  if ( v5 < 0 )
  {
    v12 = 62;
  }
  else
  {
    v6 = (unsigned int *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationViewCompatiblityNotification,Microsoft::WRL::Details::InterfaceList<IOverrideScaling,Microsoft::WRL::Details::Nil> >,1,0>;
    v7 = (IEnterpriseIdChangeNotification *)((unsigned __int64)&this->_rgPublish._celemCapacity & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1].gap78 >> 64));
    ptr = (EDPNotificationHost *)p_marshaller->ptr_;
    GetUnmarshalClass = p_marshaller->ptr_->GetUnmarshalClass;
    if ( (char *)GetUnmarshalClass == (char *)CRudeWindowManager::Register )
      v10 = CRudeWindowManager::Register(ptr, v7, v6);
    else
      v10 = ((__int64 (__fastcall *)(EDPNotificationHost *, IEnterpriseIdChangeNotification *, unsigned int *))GetUnmarshalClass)(
              ptr,
              v7,
              v6);
    v5 = v10;
    if ( v10 >= 0 )
      return 0LL;
    v12 = 63;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v12,
    "shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
    v5);
  return (unsigned int)v5;
}
