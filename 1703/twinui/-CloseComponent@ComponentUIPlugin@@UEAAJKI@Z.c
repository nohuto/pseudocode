/*
 * XREFs of ?CloseComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180206970
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000C740 (--$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ?_IsHostProcessOwnerOfComponent@ComponentUIPlugin@@AEAAJKIPEAE@Z @ 0x180020930 (-_IsHostProcessOwnerOfComponent@ComponentUIPlugin@@AEAAJKIPEAE@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIPlugin::CloseComponent(
        ComponentUIPlugin *this,
        __int64 hostProcessId,
        __int64 componentViewId)
{
  unsigned int v3; // edi
  HRESULT IsHostProcessOwnerOfComponent; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  HRESULT v8; // eax
  HRESULT v9; // eax
  unsigned int v10; // edx
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> view; // [rsp+20h] [rbp-10h] BYREF
  __int64 v13; // [rsp+28h] [rbp-8h]
  void *retaddr; // [rsp+48h] [rbp+18h]
  unsigned __int8 isHostOwnerOfComponent; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> viewAsIInspectable; // [rsp+68h] [rbp+38h] BYREF

  v13 = -2LL;
  v3 = componentViewId;
  isHostOwnerOfComponent = 0;
  IsHostProcessOwnerOfComponent = ComponentUIPlugin::_IsHostProcessOwnerOfComponent(
                                    (ComponentUIPlugin *)((char *)this - 88),
                                    hostProcessId,
                                    componentViewId,
                                    &isHostOwnerOfComponent);
  v6 = IsHostProcessOwnerOfComponent;
  if ( IsHostProcessOwnerOfComponent >= 0 )
  {
    if ( !isHostOwnerOfComponent )
    {
      v6 = -2147024891;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xDAu,
        "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        -2147024891);
      return v6;
    }
    viewAsIInspectable.ptr_ = 0LL;
    v7 = *(_QWORD *)&this->gap80;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&viewAsIInspectable);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, Microsoft::WRL::ComPtr<IInspectable> *))(*(_QWORD *)v7 + 88LL))(
           v7,
           v3,
           &viewAsIInspectable);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xDCu,
        "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        v8);
LABEL_14:
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&viewAsIInspectable);
      return v6;
    }
    view.ptr_ = 0LL;
    v9 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
           &viewAsIInspectable,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> >)&view);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v9 = view.ptr_->Navigate(view.ptr_, NavigationLevel_Closed);
      v6 = v9;
      if ( v9 >= 0 )
      {
        v6 = 0;
        goto LABEL_13;
      }
      v10 = 223;
    }
    else
    {
      v10 = 222;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v9);
LABEL_13:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xD9u,
    "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    IsHostProcessOwnerOfComponent);
  return v6;
}
