/*
 * XREFs of ?GetChildren@CMultitaskingViewElementBase@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1800A2850
 * Callers:
 *     ?BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ @ 0x180010D10 (-BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ.c)
 *     ?v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ @ 0x1801431B0 (-v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ.c)
 * Callees:
 *     ?QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180076540 (-QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x180076920 (-AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800C1F38 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B358 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewElementBase::GetChildren(
        CMultitaskingViewElementBase *this,
        struct IObjectArray **a2)
{
  const struct _GUID *v4; // rdx
  int v5; // ecx
  int Instance; // eax
  unsigned int v7; // ebx
  struct IUnknown **v8; // rdi
  struct IUnknown **v9; // rsi
  __int64 (__fastcall *v10)(CEnumerableObjectCollection *, struct IUnknown *); // rax
  struct IUnknown *v11; // rdx
  int v12; // eax
  HRESULT (__fastcall *v13)(CEnumerableObjectCollection *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CEnumerableObjectCollection *v20; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v20);
  Instance = CEnumerableObjectCollection::CreateInstance(v5, v4, (void **)&v20);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v16 = (unsigned int)Instance;
    v17 = 49LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
      (const char *)v16,
      v18);
  }
  else
  {
    v8 = (struct IUnknown **)*((_QWORD *)this + 1);
    v9 = &v8[*((_QWORD *)this + 2)];
    while ( v8 != v9 )
    {
      v10 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, struct IUnknown *))(*(_QWORD *)v20 + 40LL);
      v11 = *v8;
      if ( v10 == CEnumerableObjectCollection::AddObject )
        v12 = CEnumerableObjectCollection::AddObject(v20, v11);
      else
        v12 = v10(v20, v11);
      v7 = v12;
      if ( v12 < 0 )
      {
        v17 = 53LL;
LABEL_17:
        v16 = v7;
        goto LABEL_18;
      }
      ++v8;
    }
    v13 = **(HRESULT (__fastcall ***)(CEnumerableObjectCollection *, const struct _GUID *, void **))v20;
    if ( v13 == CEnumerableObjectCollection::QueryInterface )
      Interface = CEnumerableObjectCollection::QueryInterface(
                    v20,
                    &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                    (void **)a2);
    else
      Interface = v13(v20, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)a2);
    v7 = Interface;
    if ( Interface < 0 )
    {
      v17 = 55LL;
      goto LABEL_17;
    }
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v20);
  return v7;
}
