/*
 * XREFs of ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUCRect@Geometry@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUCRect@Geometry@@@Z @ 0x18027F504
 * Callers:
 *     ?ControlGainedHelper@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x18027FB7C (-ControlGainedHelper@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@.c)
 *     ?_RepositionAppViewsOnWorkAreaChange@SurfaceHubPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1804184E8 (-_RepositionAppViewsOnWorkAreaChange@SurfaceHubPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_SetDefaultLayout@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@_N@Z @ 0x18041876C (-_SetDefaultLayout@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@_N@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CCommonApplicationViewPosition@@QEAA@XZ @ 0x18008EABC (--0CCommonApplicationViewPosition@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18008EB40 (-InternalRelease@-$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Attach@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationViewPosition@@@Z @ 0x18008EB60 (-Attach@-$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationVie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,Geometry::CRect &>(
        Microsoft::WRL::FtmBase **ppvObject,
        Geometry::CRect *arg1)
{
  CCommonApplicationViewPosition *v4; // rax
  CCommonApplicationViewPosition *v5; // rax
  const _GUID *v6; // rcx
  IApplicationViewPosition *v7; // r8
  const _GUID *v8; // r9
  const _GUID *v9; // rdx
  Microsoft::WRL::FtmBase *v10; // r8
  int CanCastTo; // ebx
  Microsoft::WRL::ComPtr<CCommonApplicationViewPosition> object; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v4 = (CCommonApplicationViewPosition *)operator new(0x38uLL, &std::nothrow);
  if ( v4 )
  {
    CCommonApplicationViewPosition::CCommonApplicationViewPosition(v4);
    Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::Attach(&object, v5);
    object.ptr_->_rc = arg1->tagRECT;
    *ppvObject = 0LL;
    if ( InlineIsEqualGUID(&GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *ppvObject = (Microsoft::WRL::FtmBase *)v7;
      v7->AddRef(v7);
      CanCastTo = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v6, v8) )
      {
        *ppvObject = v10;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(v10 + 1, v9, ppvObject);
      }
      if ( CanCastTo >= 0 )
        (*ppvObject)->AddRef(*ppvObject);
    }
  }
  else
  {
    CanCastTo = -2147024882;
  }
  Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&object);
  return (unsigned int)CanCastTo;
}
