/*
 * XREFs of ?GetTileManager@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUITileManager@@@Z @ 0x18015A380
 * Callers:
 *     ?SetShellMetaProperties@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@PEAUITileDataLayerProvider@@AEAVTDLTileInfoHelper@TileDataLayerItemWrappers@@@Z @ 0x180159908 (-SetShellMetaProperties@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@PEAUITileDataLayerProvider@@AE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015A690 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18015A690.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall OneCoreDataHelpers::TileDataLayerProvider::GetTileManager(
        RTL_SRWLOCK *this,
        struct ITileManager **a2)
{
  RTL_SRWLOCK *v2; // r14
  PVOID Ptr; // rbx
  struct ITileManager *v6; // rbx
  HRESULT v7; // eax
  unsigned __int32 v8; // esi
  LPVOID v9; // rsi
  PVOID v10; // rcx
  int v12; // eax
  unsigned int v13; // eax
  int v14; // ecx
  bool v15; // bl
  LPVOID v16; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  LPVOID ppv; // [rsp+60h] [rbp+30h] BYREF
  LPVOID v19; // [rsp+68h] [rbp+38h] BYREF
  RTL_SRWLOCK *v20; // [rsp+70h] [rbp+40h] BYREF

  *a2 = 0LL;
  v2 = this + 2;
  ppv = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 2, &v20);
  Ptr = this[4].Ptr;
  if ( ppv != Ptr )
  {
    v19 = this[4].Ptr;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v19);
    v19 = ppv;
    ppv = Ptr;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v20);
  if ( ((__int64)this[6].Ptr & 1) != 0 )
    goto LABEL_30;
  v6 = (struct ITileManager *)ppv;
  if ( !ppv )
    goto LABEL_5;
  if ( ((__int64)this[6].Ptr & 2) != 0 )
    goto LABEL_15;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
  v12 = (**(__int64 (__fastcall ***)(struct ITileManager *, GUID *, LPVOID *))v6)(
          v6,
          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
          &v19);
  v15 = 1;
  if ( v12 != -2147417848 && v12 != -2147418094 && v12 != -2147418105 )
  {
    v13 = v12 + 2147023179;
    if ( v13 > 9 || (v14 = 545, !_bittest(&v14, v13)) )
      v15 = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
  if ( v15 )
  {
LABEL_30:
    v16 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v16 + 16LL))(v16);
    }
LABEL_5:
    v7 = CoCreateInstance(
           &GUID_4b6c85f1_a6d9_433a_9789_89ea153626ed,
           0LL,
           4u,
           &GUID_bd3e41ca_2e87_47a8_8ec0_6f0fe76752ac,
           &ppv);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5D,
        (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\onecoredatahelpers.cpp",
        (const char *)(unsigned int)v7);
      v6 = (struct ITileManager *)ppv;
      goto LABEL_18;
    }
    if ( ((__int64)this[6].Ptr & 1) == 0 )
    {
      AcquireSRWLockExclusive(v2);
      v6 = (struct ITileManager *)ppv;
      if ( this[4].Ptr != ppv )
      {
        v9 = ppv;
        if ( ppv )
        {
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 8LL))(ppv);
          v6 = (struct ITileManager *)ppv;
        }
        v10 = this[4].Ptr;
        this[4].Ptr = v9;
        if ( v10 )
        {
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v10 + 16LL))(v10);
          v6 = (struct ITileManager *)ppv;
        }
      }
      if ( !v2 )
        goto LABEL_15;
      ReleaseSRWLockExclusive(v2);
    }
  }
  v6 = (struct ITileManager *)ppv;
LABEL_15:
  if ( v6 )
  {
    (*(void (__fastcall **)(struct ITileManager *))(*(_QWORD *)v6 + 8LL))(v6);
    v6 = (struct ITileManager *)ppv;
  }
  *a2 = v6;
  v8 = 0;
LABEL_18:
  if ( v6 )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(struct ITileManager *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v8;
}
