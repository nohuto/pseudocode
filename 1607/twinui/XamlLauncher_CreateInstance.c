/*
 * XREFs of XamlLauncher_CreateInstance @ 0x1801957C8
 * Callers:
 *     ?CreateInstance@XamlLauncherFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180195740 (-CreateInstance@XamlLauncherFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIDragVisual@@U?$InterfaceList@UITemporaryAppVisual@@U?$InterfaceList@UIImmersiveApplicationNotification@@U?$InterfaceList@UITempAppVisualHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006ADB0 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIDragVisual@@U-$.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ??0XamlLauncherState@@QEAA@XZ @ 0x1800FB080 (--0XamlLauncherState@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@U?$InterfaceList@UIImmersiveShellHookNotification@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UIImmersiveShellComponent@@U?$InterfaceList@UIImmersiveLauncherCortana@@U?$InterfaceList@UIXamlLauncherStateCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180116C40 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_180116C40.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18016A750 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     ??$MakeAndInitialize@VXamlLauncher@@V1@PEAVXamlLauncherState@@@Details@WRL@Microsoft@@YAJPEAPEAVXamlLauncher@@$$QEAPEAVXamlLauncherState@@@Z @ 0x1801958E4 (--$MakeAndInitialize@VXamlLauncher@@V1@PEAVXamlLauncherState@@@Details@WRL@Microsoft@@YAJPEAPEAV.c)
 *     ?InternalRelease@?$ComPtr@VXamlLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180195990 (-InternalRelease@-$ComPtr@VXamlLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XamlLauncher_CreateInstance(__int64 *a1)
{
  __int64 v2; // rbx
  XamlLauncherState *v3; // rax
  XamlLauncherState *v4; // rax
  int v5; // eax
  int CanCastTo; // edi
  __int64 v7; // r9
  _DWORD *v8; // r10
  const GUID *v9; // rdx
  const GUID *v10; // r10
  const GUID *v11; // rcx
  __int64 v12; // r9
  volatile int *v13; // rdx
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  _QWORD *v17; // r8
  __int64 v18; // r10
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v20; // [rsp+30h] [rbp+8h] BYREF
  XamlLauncherState *v21; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = (XamlLauncherState *)operator new(0x408uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = XamlLauncherState::XamlLauncherState(v3);
    v2 = (__int64)v4;
    if ( v4 )
    {
      v20 = 0LL;
      v21 = v4;
      Microsoft::WRL::ComPtr<XamlLauncher>::InternalRelease(&v20);
      v5 = Microsoft::WRL::Details::MakeAndInitialize<XamlLauncher,XamlLauncher,XamlLauncherState *>(&v20, &v21);
      CanCastTo = v5;
      if ( v5 < 0 )
      {
        v15 = (unsigned int)v5;
        v16 = 75LL;
      }
      else
      {
        *a1 = 0LL;
        if ( InlineIsEqualGUID(&GUID_d8d60399_a0f1_f987_5551_321fd1b49864, &GUID_00000000_0000_0000_c000_000000000046) )
        {
          *a1 = v7;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
          CanCastTo = 0;
          goto LABEL_10;
        }
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                      v7,
                      v8,
                      a1);
        if ( CanCastTo >= 0
          || (InlineIsEqualGUID(v10, v9) || InlineIsEqualGUID(v11, &GUID_bcf1f74f_2413_46b3_8707_ec2fca11965d)
            ? (*a1 = v12, CanCastTo = 0)
            : (CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherCortana,Microsoft::WRL::Details::InterfaceList<IXamlLauncherStateCallback,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
                             v12 + 8,
                             v18,
                             v17)),
              CanCastTo >= 0) )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
LABEL_10:
          Microsoft::WRL::ComPtr<XamlLauncher>::InternalRelease(&v20);
          goto LABEL_11;
        }
        v15 = (unsigned int)CanCastTo;
        v16 = 76LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
        (const char *)v15);
      goto LABEL_10;
    }
  }
  CanCastTo = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x49,
    (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
    (const char *)0x8007000ELL);
LABEL_11:
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IDragVisual,Microsoft::WRL::Details::InterfaceList<ITemporaryAppVisual,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<ITempAppVisualHost,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v2,
      v13);
  return (unsigned int)CanCastTo;
}
