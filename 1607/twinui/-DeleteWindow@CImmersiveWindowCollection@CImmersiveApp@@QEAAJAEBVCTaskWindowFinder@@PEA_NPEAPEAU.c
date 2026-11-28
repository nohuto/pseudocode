/*
 * XREFs of ?DeleteWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJAEBVCTaskWindowFinder@@PEA_NPEAPEAUITaskWindow@@@Z @ 0x1800BA0F0
 * Callers:
 *     ?HandleDestruction@CImmersiveApp@@UEAA?AW4WINDOW_DESTROYED_RESULT@@AEBVCTaskWindowFinder@@PEAPEAUITaskWindow@@@Z @ 0x1800978D0 (-HandleDestruction@CImmersiveApp@@UEAA-AW4WINDOW_DESTROYED_RESULT@@AEBVCTaskWindowFinder@@PEAPEA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     SHIsSameObject @ 0x18000B63C (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetBehaviorFlags@CTaskWindow@@UEAAXW4__MIDL___MIDL_itf_shpriv_core_0000_0017_0003@@@Z @ 0x18009A8B0 (-SetBehaviorFlags@CTaskWindow@@UEAAXW4__MIDL___MIDL_itf_shpriv_core_0000_0017_0003@@@Z.c)
 *     ?_GetWindow@CImmersiveWindowCollection@CImmersiveApp@@AEBAJAEBVCTaskWindowFinder@@PEAPEAUITaskWindow@@PEA_K@Z @ 0x1800B8B94 (-_GetWindow@CImmersiveWindowCollection@CImmersiveApp@@AEBAJAEBVCTaskWindowFinder@@PEAPEAUITaskWi.c)
 *     ?PresentWindowInFrame@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUITaskWindow@@@Z @ 0x1800B930C (-PresentWindowInFrame@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUITaskWindow@@@Z.c)
 *     ?HideFrame@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ @ 0x1800B93E0 (-HideFrame@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ.c)
 *     ?_RemoveWindow@CImmersiveWindowCollection@CImmersiveApp@@AEAAX_K@Z @ 0x1800B97A4 (-_RemoveWindow@CImmersiveWindowCollection@CImmersiveApp@@AEAAX_K@Z.c)
 *     ?_SetGhostStatus@CImmersiveWindowCollection@CImmersiveApp@@AEAAXW4GHOST_STATUS@@@Z @ 0x1800B9B50 (-_SetGhostStatus@CImmersiveWindowCollection@CImmersiveApp@@AEAAXW4GHOST_STATUS@@@Z.c)
 *     ?RemoveSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAX_N@Z @ 0x1800B9C34 (-RemoveSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAX_N@Z.c)
 *     ?IsApplicationWindowGhost@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ @ 0x1800B9FA8 (-IsApplicationWindowGhost@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ.c)
 *     ?Destroy@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800BE180 (-Destroy@-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??1?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800BE2AC (--1-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800BE3C4 (-Stop@-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ??$Start@AEAPEAG@DeleteWindow@CImmersiveAppTelemetry@@SA?AV01@AEAPEAG@Z @ 0x18018FC00 (--$Start@AEAPEAG@DeleteWindow@CImmersiveAppTelemetry@@SA-AV01@AEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_CleanupPendingPresentedWindow@CImmersiveWindowCollection@CImmersiveApp@@AEAAXXZ @ 0x1802A8A30 (-_CleanupPendingPresentedWindow@CImmersiveWindowCollection@CImmersiveApp@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveApp::CImmersiveWindowCollection::DeleteWindow(
        struct IUnknown **this,
        const struct CTaskWindowFinder *a2,
        bool *a3,
        struct ITaskWindow **a4)
{
  int Window; // r14d
  unsigned __int64 v9; // rbx
  bool v10; // si
  int (__fastcall *v11)(HWND *, int); // rax
  struct IUnknown *v12; // rbx
  struct ITaskWindow *v13; // rdx
  struct ITaskWindow *v15; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v16[3]; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v17[40]; // [rsp+40h] [rbp-C0h] BYREF

  v16[1] = -2LL;
  *a3 = 0;
  *a4 = 0LL;
  CImmersiveAppTelemetry::DeleteWindow::Start<unsigned short * &>((CImmersiveAppTelemetry::DeleteWindow *)v17);
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
  Window = CImmersiveApp::CImmersiveWindowCollection::_GetWindow(
             (CImmersiveApp::CImmersiveWindowCollection *)this,
             a2,
             &v15,
             v16);
  if ( Window >= 0 )
  {
    v9 = v16[0];
    v10 = v16[0] == 0;
    if ( this[12]
      && ((unsigned int)SHIsSameObject((struct IUnknown *)v15, this[11])
       || v10
       && (unsigned __int64)this[17] > 1
       && (unsigned int)SHIsSameObject((struct IUnknown *)this[16][1].__vftable, this[11])) )
    {
      CImmersiveApp::CImmersiveWindowCollection::_CleanupPendingPresentedWindow((CImmersiveApp::CImmersiveWindowCollection *)this);
    }
    CImmersiveApp::CImmersiveWindowCollection::_RemoveWindow((CImmersiveApp::CImmersiveWindowCollection *)this, v9);
    v11 = *(int (__fastcall **)(HWND *, int))(*(_QWORD *)v15 + 168LL);
    if ( v11 == CTaskWindow::SetBehaviorFlags )
      CTaskWindow::SetBehaviorFlags((HWND *)v15, 0);
    else
      v11((HWND *)v15, 0);
    v12 = this[17];
    if ( !v12 )
    {
      if ( CImmersiveApp::CImmersiveWindowCollection::IsApplicationWindowGhost((CImmersiveApp::CImmersiveWindowCollection *)this) )
      {
        CImmersiveApp::CImmersiveWindowCollection::_SetGhostStatus((CImmersiveApp::CImmersiveWindowCollection *)this, 0);
        CImmersiveApp::CImmersiveWindowCollection::RemoveSystemVisual((CImmersiveApp::CImmersiveWindowCollection *)this);
      }
      *((_DWORD *)this + 41) = 0;
    }
    if ( v10 )
    {
      *a3 = 1;
      *((_BYTE *)this + 160) = 0;
      if ( v12 )
        v13 = (struct ITaskWindow *)this[16]->__vftable;
      else
        v13 = 0LL;
      CImmersiveApp::CImmersiveWindowCollection::PresentWindowInFrame(
        (CImmersiveApp::CImmersiveWindowCollection *)this,
        v13);
      CImmersiveApp::CImmersiveWindowCollection::HideFrame((CImmersiveApp::CImmersiveWindowCollection *)this);
    }
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v15);
    *a4 = v15;
  }
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v17,
    (unsigned int)Window);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
  v17[0] = &CImmersiveAppTelemetry::DeleteWindow::`vftable';
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v17);
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(v17);
  return (unsigned int)Window;
}
