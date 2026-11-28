/*
 * XREFs of ?InitDragVisual@WindowArrangementView@@AEAAJPEAUIUnknown@@PEAUtagRECT@@AEBUtagPOINT@@@Z @ 0x1805308EC
 * Callers:
 *     ?ShowView@WindowArrangementView@@AEAAJPEAUtagRECT@@AEBUtagPOINT@@@Z @ 0x180532250 (-ShowView@WindowArrangementView@@AEAAJPEAUtagRECT@@AEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?BuildSingleViewLayout@AppLayoutHelpers@@YAJPEAUIApplicationView@@PEAPEAUIAppLayout@@@Z @ 0x18052F994 (-BuildSingleViewLayout@AppLayoutHelpers@@YAJPEAUIApplicationView@@PEAPEAUIAppLayout@@@Z.c)
 *     ?CreateInstance@CDragVisual@@SAJW4DragVisualMode@@PEAUIDragVisualHost@@AEBU_GUID@@PEAPEAX@Z @ 0x18055D130 (-CreateInstance@CDragVisual@@SAJW4DragVisualMode@@PEAUIDragVisualHost@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall WindowArrangementView::InitDragVisual(
        WindowArrangementView *this,
        struct IUnknown *a2,
        struct tagRECT *a3,
        const struct tagPOINT *a4)
{
  int v4; // eax
  unsigned int v9; // esi
  __int64 v10; // r8
  int v11; // eax
  unsigned int v12; // ebx
  char v13; // si
  int v14; // eax
  __int64 v15; // rdx
  IUnknown_vtbl *v16; // rax
  HRESULT Service; // eax
  struct IAppLayout **v18; // r8
  int v19; // eax
  __int64 v20; // rdx
  IUnknown *v21; // rbx
  __int64 v23; // [rsp+20h] [rbp-30h] BYREF
  __int64 v24; // [rsp+28h] [rbp-28h] BYREF
  void *ppvOut[2]; // [rsp+30h] [rbp-20h] BYREF
  __int128 v26; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  IUnknown *punk; // [rsp+80h] [rbp+30h] BYREF

  v4 = *((_DWORD *)this + 66);
  if ( v4 == 2 )
  {
    v9 = 6;
  }
  else if ( v4 == 3 )
  {
    v9 = 5;
  }
  else
  {
    v9 = *((_DWORD *)this + 67) != 0 ? 1 : 4;
  }
  punk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  v11 = CDragVisual::CreateInstance(v9, (char *)this + 40, v10, &punk);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43E,
      (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_33;
  }
  IUnknown_SetSite(punk, a2);
  v24 = 0LL;
  v13 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  v14 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
          a2,
          &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          &v24);
  v12 = v14;
  if ( v14 < 0 )
  {
    v15 = 1097LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_31;
  }
  ((void (__fastcall *)(IUnknown *, __int64))punk->__vftable[5].Release)(punk, v24);
  ((void (__fastcall *)(IUnknown *))punk->__vftable[6].QueryInterface)(punk);
  v14 = ((__int64 (__fastcall *)(IUnknown *))punk->__vftable[7].Release)(punk);
  v12 = v14;
  if ( v14 < 0 )
  {
    v15 = 1101LL;
    goto LABEL_12;
  }
  if ( a3 )
  {
    v16 = punk->__vftable;
    v26 = (__int128)*a3;
    ((void (__fastcall *)(IUnknown *, __int128 *))v16[2].QueryInterface)(punk, &v26);
  }
  ((void (__fastcall *)(IUnknown *, _QWORD))punk->__vftable[1].Release)(punk, *a4);
  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((__int64 *)ppvOut);
  Service = IUnknown_QueryService(
              *((IUnknown **)this + 1),
              &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
              &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
              ppvOut);
  v12 = Service;
  if ( Service >= 0 )
  {
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v19 = AppLayoutHelpers::BuildSingleViewLayout(
            *((AppLayoutHelpers **)this + 10),
            (struct IApplicationView *)&v23,
            v18);
    v12 = v19;
    if ( v19 >= 0 )
    {
      v19 = ((__int64 (__fastcall *)(IUnknown *, __int64))punk->__vftable[3].QueryInterface)(punk, v23);
      v12 = v19;
      if ( v19 >= 0 )
      {
        if ( *((_DWORD *)this + 66) != 2 )
          ((void (__fastcall *)(IUnknown *, _QWORD, _QWORD))punk->__vftable[2].AddRef)(punk, *a4, 0LL);
        v21 = punk;
        if ( *((IUnknown **)this + 9) != punk )
        {
          if ( punk )
            ((void (__fastcall *)(IUnknown *))punk->AddRef)(punk);
          *(_QWORD *)&v26 = *((_QWORD *)this + 9);
          *((_QWORD *)this + 9) = v21;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
        }
        v13 = 0;
        v12 = 0;
        goto LABEL_29;
      }
      v20 = 1115LL;
    }
    else
    {
      v20 = 1113LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)v19);
LABEL_29:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x456,
    (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
    (const char *)(unsigned int)Service);
LABEL_30:
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((__int64 *)ppvOut);
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  if ( v13 )
  {
    ((void (__fastcall *)(IUnknown *, __int64))punk->__vftable[1].AddRef)(punk, 4LL);
    IUnknown_SetSite(punk, 0LL);
  }
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  return v12;
}
