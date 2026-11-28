/*
 * XREFs of ?GetAsArray@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F44A0
 * Callers:
 *     ?GetDesktopsInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1800F43E0 (-GetDesktopsInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005DA00 (-QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x18005DBE0 (-AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800BB4F4 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BD8F8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopCollection::GetAsArray(
        CVirtualDesktopCollection *this,
        const _GUID *riid,
        void **ppv)
{
  const _GUID *v6; // rdx
  int v7; // ecx
  int Instance; // eax
  unsigned int v9; // ebx
  Microsoft::WRL::ComPtr<IVirtualDesktop> *parray; // rdi
  Microsoft::WRL::ComPtr<IVirtualDesktop> *v11; // rsi
  HRESULT (__fastcall *AddObject)(IObjectCollection *, IUnknown *); // rax
  IAppLayoutItem *ptr; // rdx
  int v14; // eax
  HRESULT (__fastcall *QueryInterface)(IObjectCollection *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  HRESULT v18; // r9d
  unsigned int v19; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IObjectCollection> spResult; // [rsp+60h] [rbp+18h] BYREF

  *ppv = 0LL;
  spResult.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spResult);
  Instance = CEnumerableObjectCollection::CreateInstance(v7, v6, (void **)&spResult.ptr_);
  v9 = Instance;
  if ( Instance < 0 )
  {
    v18 = Instance;
    v19 = 164;
LABEL_17:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v19,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
      v18);
  }
  else
  {
    parray = this->_rgDesktops._parray;
    v11 = &parray[this->_rgDesktops._celem];
    while ( parray != v11 )
    {
      AddObject = spResult.ptr_->AddObject;
      ptr = (IAppLayoutItem *)parray->ptr_;
      if ( (char *)AddObject == (char *)CEnumerableObjectCollection::AddObject )
        v14 = CEnumerableObjectCollection::AddObject((CEnumerableObjectCollection *)spResult.ptr_, ptr);
      else
        v14 = AddObject(spResult.ptr_, ptr);
      v9 = v14;
      if ( v14 < 0 )
      {
        v18 = v14;
        v19 = 167;
        goto LABEL_17;
      }
      ++parray;
    }
    QueryInterface = spResult.ptr_->QueryInterface;
    if ( (char *)QueryInterface == (char *)CEnumerableObjectCollection::QueryInterface )
      Interface = CEnumerableObjectCollection::QueryInterface((CEnumerableObjectCollection *)spResult.ptr_, riid, ppv);
    else
      Interface = QueryInterface(spResult.ptr_, riid, ppv);
    v9 = Interface;
    if ( Interface < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xA9u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
        Interface);
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spResult);
  return v9;
}
