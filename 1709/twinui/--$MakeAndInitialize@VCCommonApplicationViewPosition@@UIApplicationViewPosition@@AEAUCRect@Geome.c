/*
 * XREFs of ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUCRect@Geometry@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUCRect@Geometry@@@Z @ 0x180263F78
 * Callers:
 *     ?PositionView@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4PositionViewShowOperation@1@@Z @ 0x180264C44 (-PositionView@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4PositionViewShowOperation@1@@Z.c)
 *     ?_RepositionAppViewsOnWorkAreaChange@SurfaceHubPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803E2E0C (-_RepositionAppViewsOnWorkAreaChange@SurfaceHubPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_SetDefaultLayout@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@_N@Z @ 0x1803E3090 (-_SetDefaultLayout@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x1800226B0 (-InternalRelease@-$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Attach@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationViewPosition@@@Z @ 0x1800226D0 (-Attach@-$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationVie.c)
 *     ??0CCommonApplicationViewPosition@@QEAA@XZ @ 0x18002273C (--0CCommonApplicationViewPosition@@QEAA@XZ.c)
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,Geometry::CRect &>(
        Microsoft::WRL::FtmBase **result,
        Geometry::CRect *<args_0>)
{
  CCommonApplicationViewPosition *v4; // rax
  int v5; // ebx
  CCommonApplicationViewPosition *v6; // rax
  const _GUID *v7; // rcx
  IApplicationViewPosition *v8; // r8
  const _GUID *v9; // r9
  const _GUID *v10; // rdx
  __int64 v11; // r8
  Microsoft::WRL::ComPtr<CCommonApplicationViewPosition> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v4 = (CCommonApplicationViewPosition *)operator new(0x50uLL, &std::nothrow);
  if ( v4 )
  {
    CCommonApplicationViewPosition::CCommonApplicationViewPosition(v4);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::Attach(&object, v6);
    object.ptr_->_rc = <args_0>->tagRECT;
    *result = 0LL;
    if ( InlineIsEqualGUID(&GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *result = (Microsoft::WRL::FtmBase *)v8;
      v8->AddRef(v8);
      v5 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v7, v9) )
      {
        *result = (Microsoft::WRL::FtmBase *)v11;
        v5 = 0;
      }
      else
      {
        v5 = -2147467262;
        if ( (int)Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v11 + 32), v10, result) >= 0 )
          v5 = 0;
        if ( v5 < 0 )
          goto LABEL_11;
      }
      (*result)->AddRef(*result);
    }
LABEL_11:
    Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&object);
    return (unsigned int)v5;
  }
  return (unsigned int)-2147024882;
}
