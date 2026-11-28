/*
 * XREFs of ?CachedFileUpdateActivator_CreateInstance@@YAJPEAPEAUIBackgroundActivator@@@Z @ 0x180388AF8
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x180386200 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VCWRLObjectWithSite@@UIBackgroundActivator@@UIServiceProvider@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803888B8 (--$CanCastToHelper@$00@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$_ea_1803888B8.c)
 *     ??0CachedFileUpdateActivator@@QEAA@XZ @ 0x180388950 (--0CachedFileUpdateActivator@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIDropFeedback@@UITemporaryAppVisual@@UIImmersiveApplicationNotification@@UITempAppVisualHost@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180388F30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_180388F30.c)
 */

__int64 __fastcall CachedFileUpdateActivator_CreateInstance(IUnknown **activator)
{
  IBackgroundActivator *v2; // rbx
  CachedFileUpdateActivator *v3; // rax
  CachedFileUpdateActivator *v4; // rdi
  IBackgroundActivator *v5; // rax
  const _GUID *v6; // rcx
  bool *v7; // r9
  HRESULT v8; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]

  *activator = 0LL;
  v2 = 0LL;
  v3 = (CachedFileUpdateActivator *)operator new(0x68uLL, &std::nothrow);
  v4 = v3;
  if ( v3
    && (memset_0(v3, 0, sizeof(CachedFileUpdateActivator)),
        CachedFileUpdateActivator::CachedFileUpdateActivator(v4),
        (v2 = v5) != 0LL) )
  {
    *activator = 0LL;
    if ( InlineIsEqualGUID(&GUID_c287302f_d0ef_4ae9_b8a3_831b71c95a7e, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *activator = v2;
      v2->AddRef(v2);
      v8 = 0;
    }
    else if ( (int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,IBackgroundActivator,IServiceProvider>::CanCastToHelper<1>(
                     (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,IBackgroundActivator,IServiceProvider> *)v2,
                     v6,
                     (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,IBackgroundActivator,IServiceProvider> **)activator,
                     v7) < 0 )
    {
      v8 = -2147467262;
    }
    else
    {
      v8 = 0;
      (*activator)->AddRef(*activator);
    }
    if ( v8 >= 0 )
      v8 = 0;
    else
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xDu,
        "shell\\twinui\\picker\\cachedfileupdateactivator.cpp",
        v8);
  }
  else
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xCu,
      "shell\\twinui\\picker\\cachedfileupdateactivator.cpp",
      -2147024882);
  }
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IDropFeedback,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IDragVisual,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost> *)v2);
  return (unsigned int)v8;
}
