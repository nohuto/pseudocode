/*
 * XREFs of ??$MakeAndInitialize@VWindowManagementEvents@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180054740
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VWindowManagementEvents@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800546C0 (-CreateInstance@-$SimpleClassFactory@VWindowManagementEvents@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ??0WindowManagementEvents@@QEAA@XZ @ 0x180056188 (--0WindowManagementEvents@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@WindowManagementEvents@@QEAAJXZ @ 0x1800567B0 (-RuntimeClassInitialize@WindowManagementEvents@@QEAAJXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIMultitaskingViewServiceProvider@@UIMultitaskingViewTaskScheduler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180072FF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180072FF0.c)
 *     ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VCWRLObjectWithSite@@VCImmersiveShellComponent@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18009B3E4 (--$CanCastToHelper@$00@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$_ea_18009B3E4.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<WindowManagementEvents,IUnknown,>(IUnknown **result)
{
  WindowManagementEvents *v2; // rax
  WindowManagementEvents *v3; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification> *v4; // rdi
  int v5; // ebx
  const _GUID *v6; // rdx
  bool *v7; // r9
  const _GUID *v9; // r9

  *result = 0LL;
  v2 = (WindowManagementEvents *)operator new(0xB8uLL, &std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  WindowManagementEvents::WindowManagementEvents(v2);
  v4 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification> *)v3;
  v5 = WindowManagementEvents::RuntimeClassInitialize(v3);
  if ( v5 >= 0 )
  {
    *result = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *result = v4;
      v4->AddRef(v4);
      v5 = 0;
    }
    else
    {
      if ( Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::CanCastToHelper<1>(
             v4,
             v6,
             (void **)result,
             v7) < 0 )
      {
        if ( InlineIsEqualGUID(v9, &GUID_45b9a96a_a75e_486a_be8f_12055bb1d55c) )
        {
          v5 = 0;
          *result = &v4->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification>;
        }
        else
        {
          v5 = -2147467262;
        }
        if ( v5 < 0 )
          goto LABEL_5;
      }
      else
      {
        v5 = 0;
      }
      (*result)->AddRef(*result);
    }
  }
LABEL_5:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IMultitaskingViewServiceProvider,IMultitaskingViewTaskScheduler>::Release(v4);
  return (unsigned int)v5;
}
