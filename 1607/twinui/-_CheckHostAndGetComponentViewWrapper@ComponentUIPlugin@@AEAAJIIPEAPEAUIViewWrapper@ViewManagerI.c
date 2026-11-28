/*
 * XREFs of ?_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18030562C
 * Callers:
 *     ?SetBoundsComponent@ComponentUIPlugin@@UEAAJKIMM@Z @ 0x180304F60 (-SetBoundsComponent@ComponentUIPlugin@@UEAAJKIMM@Z.c)
 *     ?SetComponentViewStateToSuspendable@ComponentUIPlugin@@UEAAJKIE@Z @ 0x180305030 (-SetComponentViewStateToSuspendable@ComponentUIPlugin@@UEAAJKIE@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18018169C (--$As@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@-$ComPtr@UIInspectable@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_IsHostProcessOwnerOfComponent@ComponentUIPlugin@@AEAAJKIPEAE@Z @ 0x1803057FC (-_IsHostProcessOwnerOfComponent@ComponentUIPlugin@@AEAAJKIPEAE@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIPlugin::_CheckHostAndGetComponentViewWrapper(
        ComponentUIPlugin *this,
        unsigned int a2,
        unsigned int a3,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper **a4)
{
  int IsHostProcessOwnerOfComponent; // eax
  unsigned int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rbx
  int v12; // eax
  int v13; // eax
  unsigned __int8 v15[8]; // [rsp+20h] [rbp-20h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v16; // [rsp+28h] [rbp-18h] BYREF
  CTaskWindow *v17[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v17[1] = (CTaskWindow *)-2LL;
  v15[0] = 0;
  IsHostProcessOwnerOfComponent = ComponentUIPlugin::_IsHostProcessOwnerOfComponent(this, a2, a3, v15);
  v8 = IsHostProcessOwnerOfComponent;
  if ( IsHostProcessOwnerOfComponent < 0 )
  {
    v9 = (unsigned int)IsHostProcessOwnerOfComponent;
    v10 = 225LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)v9);
    return v8;
  }
  if ( !v15[0] )
  {
    v8 = -2147024891;
    v9 = 2147942405LL;
    v10 = 226LL;
    goto LABEL_3;
  }
  v17[0] = 0LL;
  v11 = *((_QWORD *)this + 23);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v17);
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, CTaskWindow **))(*(_QWORD *)v11 + 88LL))(v11, a3, v17);
  v8 = v12;
  if ( v12 >= 0 )
  {
    v16 = 0LL;
    v13 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>(
            v17,
            (__int64 *)&v16);
    v8 = v13;
    if ( v13 >= 0 )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v16);
      *a4 = v16;
      v8 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE6,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v13);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE4,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v12);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v17);
  return v8;
}
