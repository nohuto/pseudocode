/*
 * XREFs of ?InvokeBackNavigation@ComponentUIPlugin@@UEAAJKIPEAUIUnknown@@@Z @ 0x180304DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewHandledEventArgs@23456@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006BD0 (-InternalRelease@-$ComPtr@U-$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shel.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18018169C (--$As@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@-$ComPtr@UIInspectable@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_IsHostProcessOwnerOfComponent@ComponentUIPlugin@@AEAAJKIPEAE@Z @ 0x1803057FC (-_IsHostProcessOwnerOfComponent@ComponentUIPlugin@@AEAAJKIPEAE@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ComponentUIPlugin::InvokeBackNavigation(
        ComponentUIPlugin *this,
        unsigned int a2,
        unsigned int a3,
        struct IUnknown *a4)
{
  int IsHostProcessOwnerOfComponent; // eax
  unsigned int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rbx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v17; // [rsp+20h] [rbp-20h] BYREF
  CTaskWindow *v18; // [rsp+28h] [rbp-18h] BYREF
  __int64 v19[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  unsigned __int8 v21; // [rsp+60h] [rbp+20h] BYREF

  v19[1] = -2LL;
  v21 = 0;
  IsHostProcessOwnerOfComponent = ComponentUIPlugin::_IsHostProcessOwnerOfComponent(
                                    (ComponentUIPlugin *)((char *)this - 80),
                                    a2,
                                    a3,
                                    &v21);
  v8 = IsHostProcessOwnerOfComponent;
  if ( IsHostProcessOwnerOfComponent >= 0 )
  {
    if ( !v21 )
    {
      v8 = -2147024891;
      v9 = 2147942405LL;
      v10 = 206LL;
      goto LABEL_3;
    }
    v18 = 0LL;
    v11 = *((_QWORD *)this + 13);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v18);
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, CTaskWindow **))(*(_QWORD *)v11 + 88LL))(v11, a3, &v18);
    v8 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD1,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v12);
LABEL_18:
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v18);
      return v8;
    }
    v19[0] = 0LL;
    v13 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>(
            &v18,
            v19);
    v8 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD4,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v13);
LABEL_17:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v19);
      goto LABEL_18;
    }
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewHandledEventArgs *>>::InternalRelease(&v17);
    v14 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a4->QueryInterface)(
            a4,
            &GUID_5513b266_45bf_55ad_84c4_da298a5f3e73,
            &v17);
    v8 = v14;
    if ( v14 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19[0] + 136LL))(v19[0], v17);
      v8 = v14;
      if ( v14 >= 0 )
      {
        v8 = 0;
        goto LABEL_16;
      }
      v15 = 217LL;
    }
    else
    {
      v15 = 215LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v14);
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewHandledEventArgs *>>::InternalRelease(&v17);
    goto LABEL_17;
  }
  v9 = (unsigned int)IsHostProcessOwnerOfComponent;
  v10 = 205LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    (const char *)v9);
  return v8;
}
