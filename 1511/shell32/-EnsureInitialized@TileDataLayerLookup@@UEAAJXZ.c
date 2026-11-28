/*
 * XREFs of ?EnsureInitialized@TileDataLayerLookup@@UEAAJXZ @ 0x1800E77F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AC1C8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AC2D0 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??$EnumerateAllTilesRecursive@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@Z @ 0x1800D0414 (--$EnumerateAllTilesRecursive@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@OneCoreDataHelpers@@Y.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?EnsureProvider@TileDataLayerLookup@@AEAAJXZ @ 0x1800E7D68 (-EnsureProvider@TileDataLayerLookup@@AEAAJXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E7FAC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800E7FCC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800E7FFC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1801121B0 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     ?StartActivity@TDLLookup_InitializeWithView@AppResolverTelemetry@@QEAAXU_GUID@@@Z @ 0x180114080 (-StartActivity@TDLLookup_InitializeWithView@AppResolverTelemetry@@QEAAXU_GUID@@@Z.c)
 *     ??1TDLLookup_InitializeWithView@AppResolverTelemetry@@QEAA@XZ @ 0x180114170 (--1TDLLookup_InitializeWithView@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$TAR_TooManyTilesInView@AEAU_GUID@@I@AppResolverTelemetry@@SAXAEAU_GUID@@$$QEAI@Z @ 0x1805AFC0C (--$TAR_TooManyTilesInView@AEAU_GUID@@I@AppResolverTelemetry@@SAXAEAU_GUID@@$$QEAI@Z.c)
 *     ?RemoveAll@?$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAXXZ @ 0x1805AFEF8 (-RemoveAll@-$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveString.c)
 */

__int64 __fastcall TileDataLayerLookup::EnsureInitialized(TileDataLayerLookup *this)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdi
  int v6; // eax
  struct AppResolverTelemetry *v7; // rax
  struct _GUID v8; // xmm0
  int v9; // eax
  struct _GUID v10; // [rsp+20h] [rbp-E0h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v12[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v14[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 40, &v10);
  if ( *((_BYTE *)this + 72) )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v10);
    return 0LL;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v10);
  v3 = TileDataLayerLookup::EnsureProvider((TileDataLayerLookup *)((char *)this - 24));
  v4 = v3;
  if ( v3 >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 24, v12);
    v13 = 0LL;
    v5 = *((_QWORD *)this + 4);
    *(_OWORD *)SRWLock = *(_OWORD *)((char *)this + 76);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
    v6 = (*(__int64 (__fastcall **)(__int64, PSRWLOCK *, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, SRWLock, &v13);
    v4 = v6;
    if ( v6 >= 0 )
    {
      wil::srwlock::lock_exclusive((char *)this + 40, SRWLock);
      if ( *((_BYTE *)this + 72) )
      {
        v4 = 0;
      }
      else
      {
        v7 = AppResolverTelemetry::Instance();
        wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
          (__int64)v14,
          *((_QWORD *)v7 + 1),
          (__int64)"TDLLookup_InitializeWithView");
        v8 = *(struct _GUID *)((char *)this + 76);
        v14[0] = &AppResolverTelemetry::TDLLookup_InitializeWithView::`vftable';
        v10 = v8;
        AppResolverTelemetry::TDLLookup_InitializeWithView::StartActivity(
          (AppResolverTelemetry::TDLLookup_InitializeWithView *)v14,
          &v10);
        *(_QWORD *)v10.Data4 = v14;
        *(_QWORD *)&v10.Data1 = (char *)this - 24;
        v9 = OneCoreDataHelpers::EnumerateAllTilesRecursive<_lambda_2f1e1674506ab6fd9e80b41e628fb74a_>(
               v13,
               (__int128 *)&v10);
        v4 = v9;
        if ( v9 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x72,
            (unsigned int)"shell\\shell32\\tiledatalayerlookup.cpp",
            (const char *)(unsigned int)v9,
            v10.Data1);
          CStringHashTable<_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::RemoveAll((char *)this + 48);
        }
        if ( *((_DWORD *)this + 12) >= 0x1C2u )
        {
          v10.Data1 = *((_DWORD *)this + 12);
          AppResolverTelemetry::TAR_TooManyTilesInView<_GUID &,unsigned int>((char *)this + 76, &v10);
        }
        if ( (v4 & 0x80000000) == 0 )
        {
          *((_BYTE *)this + 72) = 1;
          wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v14, 0);
          AppResolverTelemetry::TDLLookup_InitializeWithView::~TDLLookup_InitializeWithView((AppResolverTelemetry::TDLLookup_InitializeWithView *)v14);
          if ( SRWLock[0] )
            ReleaseSRWLockExclusive(SRWLock[0]);
          v4 = 0;
          goto LABEL_20;
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x82,
          (unsigned int)"shell\\shell32\\tiledatalayerlookup.cpp",
          (const char *)v4,
          v10.Data1);
        AppResolverTelemetry::TDLLookup_InitializeWithView::~TDLLookup_InitializeWithView((AppResolverTelemetry::TDLLookup_InitializeWithView *)v14);
      }
      if ( SRWLock[0] )
        ReleaseSRWLockExclusive(SRWLock[0]);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x53,
        (unsigned int)"shell\\shell32\\tiledatalayerlookup.cpp",
        (const char *)(unsigned int)v6,
        v10.Data1);
    }
LABEL_20:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v12);
    return v4;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x4F,
    (unsigned int)"shell\\shell32\\tiledatalayerlookup.cpp",
    (const char *)(unsigned int)v3,
    v10.Data1);
  return v4;
}
