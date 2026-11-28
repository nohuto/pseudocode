/*
 * XREFs of ?GetAsArray@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180148440
 * Callers:
 *     ?GetDesktopsInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1801480A0 (-GetDesktopsInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180076540 (-QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x180076920 (-AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800C1F38 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B358 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopCollection::GetAsArray(
        CVirtualDesktopCollection *this,
        const struct _GUID *a2,
        void **a3)
{
  const struct _GUID *v6; // rdx
  __int64 v7; // rcx
  int Instance; // eax
  unsigned int v9; // ebx
  struct IUnknown **v10; // rdi
  struct IUnknown **v11; // rsi
  __int64 (__fastcall *v12)(CEnumerableObjectCollection *, struct IUnknown *); // rax
  struct IUnknown *v13; // rdx
  int v14; // eax
  HRESULT (__fastcall *v15)(CEnumerableObjectCollection *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CEnumerableObjectCollection *v21; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v21);
  Instance = CEnumerableObjectCollection::CreateInstance(v7, v6, (void **)&v21);
  v9 = Instance;
  if ( Instance < 0 )
  {
    v18 = (unsigned int)Instance;
    v19 = 163LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
      (const char *)v18);
  }
  else
  {
    v10 = (struct IUnknown **)*((_QWORD *)this + 6);
    v11 = &v10[*((_QWORD *)this + 7)];
    while ( v10 != v11 )
    {
      v12 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, struct IUnknown *))(*(_QWORD *)v21 + 40LL);
      v13 = *v10;
      if ( v12 == CEnumerableObjectCollection::AddObject )
        v14 = CEnumerableObjectCollection::AddObject(v21, v13);
      else
        v14 = v12(v21, v13);
      v9 = v14;
      if ( v14 < 0 )
      {
        v19 = 166LL;
LABEL_17:
        v18 = v9;
        goto LABEL_18;
      }
      ++v10;
    }
    v15 = **(HRESULT (__fastcall ***)(CEnumerableObjectCollection *, const struct _GUID *, void **))v21;
    if ( v15 == CEnumerableObjectCollection::QueryInterface )
      Interface = CEnumerableObjectCollection::QueryInterface(v21, a2, a3);
    else
      Interface = v15(v21, a2, a3);
    v9 = Interface;
    if ( Interface < 0 )
    {
      v19 = 168LL;
      goto LABEL_17;
    }
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v21);
  return v9;
}
