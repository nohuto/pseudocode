/*
 * XREFs of ?PromoteAppsToTopOfFrequentList@TileDataLayerAppResolverReconciler@@UEAAJPEAPEBGI@Z @ 0x180575390
 * Callers:
 *     <none>
 * Callees:
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B180 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A807C (--0-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A8144 (-Stop@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??1TAR_PromoteAppsToTopOfFrequentList@AppResolverTelemetry@@QEAA@XZ @ 0x180571FD8 (--1TAR_PromoteAppsToTopOfFrequentList@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?GetMostUsedApp@TileDataLayerAppResolverReconciler@@AEAAJPEAPEAG@Z @ 0x180573F00 (-GetMostUsedApp@TileDataLayerAppResolverReconciler@@AEAAJPEAPEAG@Z.c)
 *     ?StartActivity@TAR_PromoteAppsToTopOfFrequentList@AppResolverTelemetry@@QEAAXXZ @ 0x180576C4C (-StartActivity@TAR_PromoteAppsToTopOfFrequentList@AppResolverTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::PromoteAppsToTopOfFrequentList(
        RTL_SRWLOCK *this,
        const unsigned __int16 **a2,
        unsigned int a3)
{
  __int64 v4; // rdi
  int MostUsedApp; // eax
  unsigned int v7; // ebx
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  const unsigned __int16 **v11; // r14
  int v12; // eax
  __int64 v13; // rbx
  int v14; // eax
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-C0h] BYREF
  int v17; // [rsp+48h] [rbp-B8h] BYREF
  int v18; // [rsp+4Ch] [rbp-B4h] BYREF
  int v19; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v20; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A0h]
  __int64 v22; // [rsp+68h] [rbp-98h]
  _BYTE v23[16]; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v24[40]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v4 = a3;
  wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v24,
    (__int64)"TAR_PromoteAppsToTopOfFrequentList");
  v24[0] = (volatile signed __int32 *)&AppResolverTelemetry::TAR_PromoteAppsToTopOfFrequentList::`vftable';
  AppResolverTelemetry::TAR_PromoteAppsToTopOfFrequentList::StartActivity((AppResolverTelemetry::TAR_PromoteAppsToTopOfFrequentList *)v24);
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  wil::srwlock::lock_shared(this + 11, &SRWLock);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  v21 = -1LL;
  v22 = -1LL;
  MostUsedApp = TileDataLayerAppResolverReconciler::GetMostUsedApp(
                  (TileDataLayerAppResolverReconciler *)&this[-8],
                  &v20);
  v7 = MostUsedApp;
  if ( MostUsedApp >= 0 )
  {
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
    v8 = (*(__int64 (__fastcall **)(PVOID, unsigned __int16 *, _BYTE *, int *, int *, int *))(*(_QWORD *)this[16].Ptr
                                                                                            + 32LL))(
           this[16].Ptr,
           v20,
           v23,
           &v17,
           &v19,
           &v18);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
      v10 = (int)((double)v17 * 1.5);
      v17 = v10;
      if ( (_DWORD)v4 )
      {
        v11 = a2;
        while ( 1 )
        {
          v12 = (*(__int64 (__fastcall **)(PVOID, const unsigned __int16 *, _QWORD, _QWORD, int))(*(_QWORD *)this[16].Ptr
                                                                                                + 40LL))(
                  this[16].Ptr,
                  *v11,
                  v10 + 4 * ((_DWORD)v4 - v9) + (_DWORD)v4 - v9,
                  (unsigned int)v19,
                  v18);
          if ( v12 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x925,
              (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
              (const char *)(unsigned int)v12);
          ++v9;
          ++v11;
          if ( v9 >= (unsigned int)v4 )
            break;
          v10 = v17;
        }
        v13 = v4;
        do
        {
          v14 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, _QWORD, _QWORD))this[-2].Ptr + 4))(this - 2, *a2, 0LL);
          if ( v14 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x92B,
              (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
              (const char *)(unsigned int)v14);
          ++a2;
          --v13;
        }
        while ( v13 );
      }
      wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v24,
        0);
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x91B,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v8);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x915,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)MostUsedApp);
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  AppResolverTelemetry::TAR_PromoteAppsToTopOfFrequentList::~TAR_PromoteAppsToTopOfFrequentList(v24);
  return v7;
}
