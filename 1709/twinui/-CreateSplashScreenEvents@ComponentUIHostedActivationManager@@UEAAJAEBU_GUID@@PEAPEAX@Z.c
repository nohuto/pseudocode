/*
 * XREFs of ?CreateSplashScreenEvents@ComponentUIHostedActivationManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180356380
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager::CreateSplashScreenEvents(
        ComponentUIHostedActivationManager *this,
        const _GUID *riid,
        void **events)
{
  Microsoft::WRL::ComPtr<IDCompositionVisual> *ppv; // rbx
  IDCompositionVisual *ptr; // rcx
  int Instance; // edi
  unsigned int v8; // edx
  HRESULT v10; // eax
  unsigned int v11; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  *events = 0LL;
  ppv = &this->m_crossProcessSharedVisual;
  ptr = this->m_crossProcessSharedVisual.ptr_;
  if ( ptr )
  {
    ppv->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Instance = CoCreateInstance(
               &CLSID_SplashScreenEvents,
               0LL,
               1u,
               &GUID_0e8c8da1_11b5_4fad_975a_14f51015e07a,
               (LPVOID *)&ppv->ptr_);
  if ( Instance < 0 )
  {
    v8 = 569;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      Instance);
    return (unsigned int)Instance;
  }
  Instance = ((__int64 (__fastcall *)(IDCompositionVisual *))ppv->ptr_->SetOffsetX)(ppv->ptr_);
  if ( Instance < 0 )
  {
    v8 = 570;
    goto LABEL_5;
  }
  v10 = ppv->ptr_->QueryInterface(ppv->ptr_, riid, events);
  v11 = v10;
  if ( v10 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x23Bu,
    "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    v10);
  return v11;
}
