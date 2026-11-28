/*
 * XREFs of ?EnsureInitialized@TileDataLayerLookup@@UEAAJXZ @ 0x18003A400
 * Callers:
 *     ?GetTileForAppId@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z @ 0x180038170 (-GetTileForAppId@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z.c)
 *     _lambda_a1c42671c329139d4c753db45b76f447_::operator() @ 0x18003A894 (_lambda_a1c42671c329139d4c753db45b76f447_--operator().c)
 *     _lambda_0e9a4d9f7741092d9588b6c6c621e66e_::operator() @ 0x180085360 (_lambda_0e9a4d9f7741092d9588b6c6c621e66e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?EnsureProvider@TileDataLayerLookup@@AEAAJXZ @ 0x18003A2FC (-EnsureProvider@TileDataLayerLookup@@AEAAJXZ.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B180 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B1B0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAll@?$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAXXZ @ 0x18005A310 (-RemoveAll@-$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveString.c)
 *     ??$EnumerateAllTilesRecursive@V_lambda_384b5ccd1e4687403bbe9db0dc82f2a5_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_384b5ccd1e4687403bbe9db0dc82f2a5_@@@Z @ 0x18008161C (--$EnumerateAllTilesRecursive@V_lambda_384b5ccd1e4687403bbe9db0dc82f2a5_@@@OneCoreDataHelpers@@Y.c)
 *     ??1TDLLookup_InitializeWithView@AppResolverTelemetry@@QEAA@XZ @ 0x180085708 (--1TDLLookup_InitializeWithView@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TDLLookup_InitializeWithView@AppResolverTelemetry@@QEAAXU_GUID@@@Z @ 0x180085734 (-StartActivity@TDLLookup_InitializeWithView@AppResolverTelemetry@@QEAAXU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A807C (--0-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A8144 (-Stop@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$TAR_TooManyTilesInView@AEAU_GUID@@I@AppResolverTelemetry@@SAXAEAU_GUID@@$$QEAI@Z @ 0x1805786D8 (--$TAR_TooManyTilesInView@AEAU_GUID@@I@AppResolverTelemetry@@SAXAEAU_GUID@@$$QEAI@Z.c)
 */

__int64 __fastcall TileDataLayerLookup::EnsureInitialized(TileDataLayerLookup *this)
{
  RTL_SRWLOCK *v1; // rsi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  int v7; // eax
  struct _GUID v8; // xmm0
  int v9; // eax
  int v10; // [rsp+28h] [rbp-E0h] BYREF
  struct _GUID v11; // [rsp+38h] [rbp-D0h] BYREF
  PSRWLOCK v12; // [rsp+48h] [rbp-C0h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v14[2]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v15[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v1 = (RTL_SRWLOCK *)((char *)this + 40);
  AcquireSRWLockShared((PSRWLOCK)this + 5);
  if ( !*((_BYTE *)this + 72) )
  {
    if ( v1 )
      ReleaseSRWLockShared(v1);
    v4 = TileDataLayerLookup::EnsureProvider((TileDataLayerLookup *)((char *)this - 24));
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4E,
        (unsigned int)"shell\\shell32\\tiledatalayerlookup.cpp",
        (const char *)(unsigned int)v4,
        v10);
      return v5;
    }
    wil::srwlock::lock_shared((char *)this + 24, &SRWLock);
    v14[0] = 0LL;
    v6 = *((_QWORD *)this + 4);
    v11 = *(struct _GUID *)((char *)this + 76);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v14);
    v7 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, __int64 *))(*(_QWORD *)v6 + 64LL))(v6, &v11, v14);
    v5 = v7;
    if ( v7 >= 0 )
    {
      wil::srwlock::lock_exclusive(v1, &v12);
      if ( *((_BYTE *)this + 72) )
      {
        v5 = 0;
      }
      else
      {
        wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v15);
        v8 = *(struct _GUID *)((char *)this + 76);
        v15[0] = &AppResolverTelemetry::TDLLookup_InitializeWithView::`vftable';
        v11 = v8;
        AppResolverTelemetry::TDLLookup_InitializeWithView::StartActivity(
          (AppResolverTelemetry::TDLLookup_InitializeWithView *)v15,
          &v11);
        *(_QWORD *)v11.Data4 = v15;
        *(_QWORD *)&v11.Data1 = (char *)this - 24;
        v9 = OneCoreDataHelpers::EnumerateAllTilesRecursive<_lambda_384b5ccd1e4687403bbe9db0dc82f2a5_>(v14[0], &v11);
        v5 = v9;
        if ( v9 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x71,
            (unsigned int)"shell\\shell32\\tiledatalayerlookup.cpp",
            (const char *)(unsigned int)v9,
            v10);
          CStringHashTable<_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::RemoveAll((char *)this + 48);
        }
        if ( *((_DWORD *)this + 12) >= 0x1C2u )
        {
          v10 = *((_DWORD *)this + 12);
          AppResolverTelemetry::TAR_TooManyTilesInView<_GUID &,unsigned int>((char *)this + 76, &v10);
        }
        if ( (v5 & 0x80000000) == 0 )
        {
          *((_BYTE *)this + 72) = 1;
          wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v15, 0LL);
          AppResolverTelemetry::TDLLookup_InitializeWithView::~TDLLookup_InitializeWithView((AppResolverTelemetry::TDLLookup_InitializeWithView *)v15);
          if ( v12 )
            ReleaseSRWLockExclusive(v12);
          v5 = 0;
          goto LABEL_18;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x81,
          (unsigned int)"shell\\shell32\\tiledatalayerlookup.cpp",
          (const char *)v5,
          v10);
        AppResolverTelemetry::TDLLookup_InitializeWithView::~TDLLookup_InitializeWithView((AppResolverTelemetry::TDLLookup_InitializeWithView *)v15);
      }
      if ( v12 )
        ReleaseSRWLockExclusive(v12);
      goto LABEL_18;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (unsigned int)"shell\\shell32\\tiledatalayerlookup.cpp",
      (const char *)(unsigned int)v7,
      v10);
LABEL_18:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v14);
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
    return v5;
  }
  if ( v1 )
    ReleaseSRWLockShared(v1);
  return 0LL;
}
