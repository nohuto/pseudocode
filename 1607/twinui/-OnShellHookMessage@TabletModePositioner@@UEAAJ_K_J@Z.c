/*
 * XREFs of ?OnShellHookMessage@TabletModePositioner@@UEAAJ_K_J@Z @ 0x180059EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitLayoutOperationHelper@TabletModePositioner@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800587C8 (-InitLayoutOperationHelper@TabletModePositioner@@AEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x1800589A4 (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsTabletMode@TabletModePositioner@@AEAA_NXZ @ 0x18006C5D8 (-IsTabletMode@TabletModePositioner@@AEAA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1800EA340 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::OnShellHookMessage(TabletModePositioner *this, __int64 a2, HWND a3)
{
  char *v3; // r14
  IUnknown *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rdx
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 *v11; // rsi
  __int64 v12; // rbx
  int v13; // eax
  struct IApplicationView *v14; // rdx
  __int64 v15; // rbx
  int v16; // eax
  int inited; // eax
  ApplicationViewHelpers *v18; // [rsp+20h] [rbp-10h] BYREF
  __int64 v19; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  struct IUnknown *v21; // [rsp+60h] [rbp+30h] BYREF
  __int64 v22; // [rsp+78h] [rbp+48h] BYREF

  v3 = (char *)this + 104;
  if ( !*((_QWORD *)this + 13) )
    return 0LL;
  v6 = (IUnknown *)((char *)this - 128);
  if ( TabletModePositioner::IsTabletMode((TabletModePositioner *)((char *)this - 128)) )
  {
    v11 = (__int64 *)(v7 + 96);
    v12 = *(_QWORD *)(v7 + 96);
    if ( !v12 )
    {
      v8 = 1160LL;
      goto LABEL_6;
    }
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v18);
    v13 = (*(__int64 (__fastcall **)(__int64, ApplicationViewHelpers **))(*(_QWORD *)v12 + 120LL))(v12, &v18);
    v9 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x48B,
        (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v13,
        (int)v18);
      goto LABEL_10;
    }
    if ( a3 == ApplicationViewHelpers::GetWindowForView(v18, v14) )
    {
      v19 = *v11;
      v15 = v19;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v19);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v3);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v11);
      v22 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      v16 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 40LL))(v15, &v22);
      v9 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x497,
          (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          (const char *)(unsigned int)v16,
          (int)v18);
        goto LABEL_9;
      }
      v21 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      inited = TabletModePositioner::InitLayoutOperationHelper(
                 v6,
                 &CLSID_TabletModePositionerOperation,
                 &GUID_ef9dff78_5b41_4081_a5aa_407c9421d1b6,
                 (void **)&v21);
      v9 = inited;
      if ( inited < 0 )
      {
        v10 = 1178LL;
        goto LABEL_8;
      }
      inited = ((__int64 (__fastcall *)(struct IUnknown *, __int64, __int64))v21->__vftable[2].AddRef)(v21, v22, 4LL);
      v9 = inited;
      if ( inited < 0 )
      {
        v10 = 1179LL;
        goto LABEL_8;
      }
      inited = TabletModePositioner::ApplyLayoutOperationHelper((TabletModePositioner *)v6, v21);
      v9 = inited;
      if ( inited < 0 )
      {
        v10 = 1180LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          (const char *)(unsigned int)inited,
          (int)v18);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
LABEL_9:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
LABEL_10:
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v18);
        return v9;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
    }
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v18);
    return 0LL;
  }
  v8 = 1159LL;
LABEL_6:
  v9 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    (const char *)0x8007139FLL,
    (int)v18);
  return v9;
}
