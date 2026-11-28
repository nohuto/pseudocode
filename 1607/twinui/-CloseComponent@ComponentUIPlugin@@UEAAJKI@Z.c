/*
 * XREFs of ?CloseComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x1803049C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18018169C (--$As@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@-$ComPtr@UIInspectable@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_IsHostProcessOwnerOfComponent@ComponentUIPlugin@@AEAAJKIPEAE@Z @ 0x1803057FC (-_IsHostProcessOwnerOfComponent@ComponentUIPlugin@@AEAAJKIPEAE@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIPlugin::CloseComponent(ComponentUIPlugin *this, unsigned int a2, unsigned int a3)
{
  int IsHostProcessOwnerOfComponent; // eax
  unsigned int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rbx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v14[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  unsigned __int8 v16; // [rsp+50h] [rbp+20h] BYREF
  CTaskWindow *v17; // [rsp+68h] [rbp+38h] BYREF

  v14[1] = -2LL;
  v16 = 0;
  IsHostProcessOwnerOfComponent = ComponentUIPlugin::_IsHostProcessOwnerOfComponent(
                                    (ComponentUIPlugin *)((char *)this - 80),
                                    a2,
                                    a3,
                                    &v16);
  v6 = IsHostProcessOwnerOfComponent;
  if ( IsHostProcessOwnerOfComponent >= 0 )
  {
    if ( !v16 )
    {
      v6 = -2147024891;
      v7 = 2147942405LL;
      v8 = 151LL;
      goto LABEL_3;
    }
    v17 = 0LL;
    v9 = *((_QWORD *)this + 13);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v17);
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, CTaskWindow **))(*(_QWORD *)v9 + 88LL))(v9, a3, &v17);
    v6 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x99,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v10);
LABEL_15:
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v17);
      return v6;
    }
    v14[0] = 0LL;
    v11 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>(
            &v17,
            v14);
    v6 = v11;
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14[0] + 120LL))(v14[0], 0LL);
      v6 = v11;
      if ( v11 >= 0 )
      {
        v6 = 0;
        goto LABEL_14;
      }
      v12 = 156LL;
    }
    else
    {
      v12 = 155LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v11);
LABEL_14:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v14);
    goto LABEL_15;
  }
  v7 = (unsigned int)IsHostProcessOwnerOfComponent;
  v8 = 150LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    (const char *)v7);
  return v6;
}
