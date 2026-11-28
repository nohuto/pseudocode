/*
 * XREFs of ??$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAUIHostedApplication@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18017D4D4
 * Callers:
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18017FD14 (-HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800712DC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0HostedApplication@@QEAA@XZ @ 0x18017DB4C (--0HostedApplication@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedApplication@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180181470 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHo_ea_180181470.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<HostedApplication,IHostedApplication,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper * &>(
        Microsoft::WRL::FtmBase **result,
        IAppLayoutItem **<args_0>)
{
  HostedApplication *v4; // rax
  int v5; // edi
  Microsoft::WRL::ComPtr<IUIAutomationElement> *v6; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHostedApplication,Microsoft::WRL::FtmBase> *v7; // rbx
  const _GUID *v8; // rcx
  const _GUID *v9; // r9
  const _GUID *v10; // rdx

  *result = 0LL;
  v4 = (HostedApplication *)operator new(0x40uLL, &std::nothrow);
  if ( !v4 )
    return (unsigned int)-2147024882;
  HostedApplication::HostedApplication(v4);
  v7 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHostedApplication,Microsoft::WRL::FtmBase> *)v6;
  Microsoft::WRL::ComPtr<IStream>::operator=(v6 + 7, *<args_0>);
  *result = 0LL;
  if ( InlineIsEqualGUID(&GUID_942d3eb0_58dc_4807_bee8_c49dfa7d1452, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *result = (Microsoft::WRL::FtmBase *)v7;
    v7->AddRef(v7);
    v5 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v8, v9) )
    {
      *result = (Microsoft::WRL::FtmBase *)v7;
      v5 = 0;
    }
    else
    {
      v5 = -2147467262;
      if ( (int)Microsoft::WRL::FtmBase::CanCastTo(
                  &v7->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>,
                  v10,
                  result) >= 0 )
        v5 = 0;
      if ( v5 < 0 )
        goto LABEL_11;
    }
    (*result)->AddRef(*result);
  }
LABEL_11:
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHostedApplication,Microsoft::WRL::FtmBase>::Release(v7);
  return (unsigned int)v5;
}
