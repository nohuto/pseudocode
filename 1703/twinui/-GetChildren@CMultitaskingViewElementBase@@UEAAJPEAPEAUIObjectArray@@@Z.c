/*
 * XREFs of ?GetChildren@CMultitaskingViewElementBase@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1800EA6B0
 * Callers:
 *     ?v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ @ 0x1800DA650 (-v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005DA00 (-QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x18005DBE0 (-AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800BB4F4 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BD8F8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewElementBase::GetChildren(
        CMultitaskingViewElementBase *this,
        IObjectArray **ppChildren)
{
  const _GUID *v4; // rdx
  int v5; // ecx
  int Instance; // eax
  unsigned int v7; // ebx
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *parray; // rdi
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v9; // rsi
  HRESULT (__fastcall *AddObject)(IObjectCollection *, IUnknown *); // rax
  IAppLayoutItem *ptr; // rdx
  int v12; // eax
  HRESULT (__fastcall *QueryInterface)(IObjectCollection *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  HRESULT v16; // r9d
  unsigned int v17; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IObjectCollection> spCollection; // [rsp+38h] [rbp+10h] BYREF

  *ppChildren = 0LL;
  spCollection.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spCollection);
  Instance = CEnumerableObjectCollection::CreateInstance(v5, v4, (void **)&spCollection.ptr_);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v16 = Instance;
    v17 = 49;
LABEL_17:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v17,
      "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
      v16);
  }
  else
  {
    parray = this->_rgChildElements._parray;
    v9 = &parray[this->_rgChildElements._celem];
    while ( parray != v9 )
    {
      AddObject = spCollection.ptr_->AddObject;
      ptr = (IAppLayoutItem *)parray->ptr_;
      if ( (char *)AddObject == (char *)CEnumerableObjectCollection::AddObject )
        v12 = CEnumerableObjectCollection::AddObject((CEnumerableObjectCollection *)spCollection.ptr_, ptr);
      else
        v12 = AddObject(spCollection.ptr_, ptr);
      v7 = v12;
      if ( v12 < 0 )
      {
        v16 = v12;
        v17 = 53;
        goto LABEL_17;
      }
      ++parray;
    }
    QueryInterface = spCollection.ptr_->QueryInterface;
    if ( (char *)QueryInterface == (char *)CEnumerableObjectCollection::QueryInterface )
      Interface = CEnumerableObjectCollection::QueryInterface(
                    (CEnumerableObjectCollection *)spCollection.ptr_,
                    &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                    (void **)ppChildren);
    else
      Interface = QueryInterface(spCollection.ptr_, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)ppChildren);
    v7 = Interface;
    if ( Interface < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x37u,
        "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
        Interface);
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spCollection);
  return v7;
}
