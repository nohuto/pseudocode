/*
 * XREFs of ?_OnLauncherVisibilityChanged@CImmersiveMode@@AEAAXXZ @ 0x1800B7050
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_b9e009682738098b72449fb04d8aa113_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18016EE20 (-Run@-$CTaskWrapper@V_lambda_b9e009682738098b72449fb04d8aa113_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     SHIsSameObject @ 0x18000B63C (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E25B0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?UpdateActivationFilter@CDesktopVisibilityChangeSource@CImmersiveMode@@QEAAXW4IMM_SYSTEM_MODE@@@Z @ 0x1801952F4 (-UpdateActivationFilter@CDesktopVisibilityChangeSource@CImmersiveMode@@QEAAXW4IMM_SYSTEM_MODE@@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CImmersiveMode::_OnLauncherVisibilityChanged(CImmersiveMode *this)
{
  void **GITSitePtr; // rbx
  void *v3; // rbx
  unsigned __int64 i; // r15
  __int64 v5; // rdi
  unsigned int v6; // ebx
  int v7; // [rsp+70h] [rbp+38h] BYREF
  void *ppvOut; // [rsp+78h] [rbp+40h] BYREF
  __int64 v9; // [rsp+80h] [rbp+48h] BYREF
  void *v10; // [rsp+88h] [rbp+50h] BYREF

  v9 = 0LL;
  ppvOut = 0LL;
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CImmersiveMode *)((char *)this + 24), &v10);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  LOBYTE(GITSitePtr) = IUnknown_QueryService(
                         (IUnknown *)*GITSitePtr,
                         (const GUID *const)&SID_ImmersiveLauncher,
                         &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
                         &ppvOut) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
  if ( (_BYTE)GITSitePtr && (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, &v7) >= 0 && v7 )
  {
    v3 = ppvOut;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    (*(void (__fastcall **)(void *, __int64 *))(*(_QWORD *)v3 + 88LL))(v3, &v9);
  }
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((char *)this + 336, &v9);
  for ( i = 0LL; i < *((_QWORD *)this + 49); ++i )
  {
    v5 = *(_QWORD *)(*((_QWORD *)this + 48) + 8 * i);
    v6 = *((_DWORD *)this + 72);
    *(_BYTE *)(v5 + 13) = (unsigned int)SHIsSameObject(*(struct IUnknown **)v5, *((struct IUnknown **)this + 42)) != 0;
    CImmersiveMode::CDesktopVisibilityChangeSource::UpdateActivationFilter(v5, v6);
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
}
