/*
 * XREFs of ??$MakeAndInitialize@VMultitaskingViewVisibilityService@@UIMultitaskingViewVisibilityService@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewVisibilityService@@@Z @ 0x180052EA4
 * Callers:
 *     ?MultitaskingViewVisibilityService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B6C5C (-MultitaskingViewVisibilityService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0MultitaskingViewVisibilityService@@QEAA@XZ @ 0x180052F50 (--0MultitaskingViewVisibilityService@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMultitaskingViewVisibilityService@@UIMultitaskingViewVisibilityServiceInternal@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18005E7C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMu_ea_18005E7C0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<MultitaskingViewVisibilityService,IMultitaskingViewVisibilityService,>(
        Microsoft::WRL::FtmBase **result)
{
  MultitaskingViewVisibilityService *v2; // rax
  IMultitaskingViewVisibilityService *v3; // rax
  IMultitaskingViewVisibilityService *v4; // rdi
  const _GUID *v5; // rcx
  const _GUID *v6; // r9
  const _GUID *v7; // rcx
  int v8; // ebx
  __int64 v10; // r8
  const _GUID *v11; // r9

  *result = 0LL;
  v2 = (MultitaskingViewVisibilityService *)operator new(0x88uLL, &std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  MultitaskingViewVisibilityService::MultitaskingViewVisibilityService(v2);
  *result = 0LL;
  v4 = v3;
  if ( InlineIsEqualGUID(&GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *result = (Microsoft::WRL::FtmBase *)v4;
    v4->AddRef(v4);
    v8 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v5, v6) )
    {
      *result = (Microsoft::WRL::FtmBase *)v4;
      v8 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v7, &GUID_6e7da126_f47e_4b81_b43f_e466cf325f58) )
      {
        *result = (Microsoft::WRL::FtmBase *)v10;
        v8 = 0;
      }
      else
      {
        v8 = -2147467262;
        if ( (int)Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v10 + 8), v11, result) >= 0 )
          v8 = 0;
      }
      if ( v8 < 0 )
        goto LABEL_6;
    }
    (*result)->AddRef(*result);
  }
LABEL_6:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMultitaskingViewVisibilityService,IMultitaskingViewVisibilityServiceInternal,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopManager,IVirtualDesktopsApiInternal,Microsoft::WRL::FtmBase> *)v4);
  return (unsigned int)v8;
}
