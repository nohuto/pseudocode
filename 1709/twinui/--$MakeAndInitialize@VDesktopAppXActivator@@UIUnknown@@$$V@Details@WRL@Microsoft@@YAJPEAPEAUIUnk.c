/*
 * XREFs of ??$MakeAndInitialize@VDesktopAppXActivator@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180072580
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VDesktopAppXActivator@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180072500 (-CreateInstance@-$SimpleClassFactory@VDesktopAppXActivator@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDesktopAppXActivator@@VCWRLObjectWithGITSite@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180072A10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDesktopAppXActi.c)
 *     ??0DesktopAppXActivator@@QEAA@XZ @ 0x180072AC0 (--0DesktopAppXActivator@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DesktopAppXActivator,IUnknown,>(
        Microsoft::WRL::FtmBase **result)
{
  DesktopAppXActivator *v2; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDesktopAppXActivator,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase> *v3; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDesktopAppXActivator,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase> *v4; // rbx
  const _GUID *v5; // rcx
  const _GUID *v6; // r9
  int v7; // edi

  *result = 0LL;
  v2 = (DesktopAppXActivator *)operator new(0x60uLL, &std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  DesktopAppXActivator::DesktopAppXActivator(v2);
  *result = 0LL;
  v4 = v3;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *result = (Microsoft::WRL::FtmBase *)v4;
    v4->AddRef(v4);
    v7 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v5, &GUID_72e3a5b0_8fea_485c_9f8b_822b16dba17f) )
    {
      *result = (Microsoft::WRL::FtmBase *)v4;
      v7 = 0;
    }
    else
    {
      v7 = -2147467262;
      if ( (int)Microsoft::WRL::FtmBase::CanCastTo(
                  &v4->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>,
                  v6,
                  result) >= 0 )
        v7 = 0;
      if ( v7 < 0 )
        goto LABEL_6;
    }
    (*result)->AddRef(*result);
  }
LABEL_6:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDesktopAppXActivator,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>::Release(v4);
  return (unsigned int)v7;
}
