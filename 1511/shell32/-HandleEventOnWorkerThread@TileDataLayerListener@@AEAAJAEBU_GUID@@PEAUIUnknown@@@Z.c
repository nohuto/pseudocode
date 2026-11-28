/*
 * XREFs of ?HandleEventOnWorkerThread@TileDataLayerListener@@AEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800E7064
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_93b7a352296cea6a352d01a936244cba_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800E6EC0 (-Run@-$CTaskWrapper@V_lambda_93b7a352296cea6a352d01a936244cba_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?HandleEvent@TileDataLayerListener@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800E71F0 (-HandleEvent@TileDataLayerListener@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z @ 0x180002910 (-OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?OnTileChangeEvent@TileDataLayerListener@@AEAAJPEAUITileInViewChangeEvent@@@Z @ 0x1800E748C (-OnTileChangeEvent@TileDataLayerListener@@AEAAJPEAUITileInViewChangeEvent@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E7FAC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800E7FFC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall TileDataLayerListener::HandleEventOnWorkerThread(
        TileDataLayerAppResolverReconciler **this,
        const struct _GUID *a2,
        struct IUnknown *a3)
{
  __int64 v6; // rax
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  struct IApplicationLifecycleEvent *v10; // rdi
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-20h] BYREF
  struct IApplicationLifecycleEvent *v14; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 6, &v13);
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_c720fc22_be39_40a0_9e7c_737d4cf82088.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_c720fc22_be39_40a0_9e7c_737d4cf82088.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_c720fc22_be39_40a0_9e7c_737d4cf82088.Data4;
  if ( v6 )
  {
    v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_72d5424d_6eb2_4735_b36d_c9c3c6f038ce.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_72d5424d_6eb2_4735_b36d_c9c3c6f038ce.Data1 )
      v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_72d5424d_6eb2_4735_b36d_c9c3c6f038ce.Data4;
    if ( v7 )
      goto LABEL_11;
    v14 = 0LL;
    v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IApplicationLifecycleEvent **))a3->lpVtbl->QueryInterface)(
           a3,
           &GUID_72d5424d_6eb2_4735_b36d_c9c3c6f038ce,
           &v14);
    v9 = v8;
    if ( v8 < 0 )
    {
      v12 = 173LL;
    }
    else
    {
      v8 = TileDataLayerListener::OnLifecycleEvent(this, v14);
      v9 = v8;
      if ( v8 >= 0 )
      {
        v10 = v14;
        if ( v14 )
        {
          v14 = 0LL;
          (*(void (__fastcall **)(struct IApplicationLifecycleEvent *))(*(_QWORD *)v10 + 16LL))(v10);
        }
        goto LABEL_11;
      }
      v12 = 174LL;
    }
LABEL_17:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\shell32\\tiledatalayerlistener.cpp",
      (const char *)(unsigned int)v8,
      v13);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
    goto LABEL_12;
  }
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
  v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IApplicationLifecycleEvent **))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_c720fc22_be39_40a0_9e7c_737d4cf82088,
         &v14);
  v9 = v8;
  if ( v8 < 0 )
  {
    v12 = 167LL;
    goto LABEL_17;
  }
  v8 = TileDataLayerListener::OnTileChangeEvent((TileDataLayerListener *)this, v14);
  v9 = v8;
  if ( v8 < 0 )
  {
    v12 = 168LL;
    goto LABEL_17;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
LABEL_11:
  v9 = 0;
LABEL_12:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v13);
  return v9;
}
