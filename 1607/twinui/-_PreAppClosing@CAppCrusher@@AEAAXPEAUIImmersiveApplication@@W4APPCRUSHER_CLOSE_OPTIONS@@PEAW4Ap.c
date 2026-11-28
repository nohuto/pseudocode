/*
 * XREFs of ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x1802872CC
 * Callers:
 *     ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUIClosePopupCallback@@PEAUIUnknown@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180286190 (-CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUICloseP.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x18015A798 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$PerformCallbackOnView@V_lambda_3693c522b0188ccd749f5b333e85bec3_@@@ShellPositionerHelpers@@YAJPEAUIUnknown@@PEAUIApplicationView@@AEBV_lambda_3693c522b0188ccd749f5b333e85bec3_@@@Z @ 0x1802857BC (--$PerformCallbackOnView@V_lambda_3693c522b0188ccd749f5b333e85bec3_@@@ShellPositionerHelpers@@YA.c)
 *     ??$?0V?$CMemString@UCMemString_PolicyCoTaskMem@@@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$CMemString@UCMemString_PolicyCoTaskMem@@@@UDummy@Details@23@@Z @ 0x1802C5510 (--$-0V-$CMemString@UCMemString_PolicyCoTaskMem@@@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA.c)
 */

__int64 __fastcall CAppCrusher::_PreAppClosing(__int64 a1, struct IUnknown *a2, __int64 a3, _DWORD *a4, _BYTE *a5)
{
  struct IApplicationView **v8; // r9
  void *v9; // rbx
  IUnknown *v10; // rcx
  void *v11; // rbx
  __int64 v12; // rax
  void *v13; // rcx
  _BYTE v15[8]; // [rsp+20h] [rbp-61h] BYREF
  void *v16; // [rsp+28h] [rbp-59h] BYREF
  unsigned int v17; // [rsp+30h] [rbp-51h] BYREF
  struct IApplicationView *v18; // [rsp+38h] [rbp-49h] BYREF
  CEnumerableObjectCollection *v19; // [rsp+40h] [rbp-41h] BYREF
  void *v20; // [rsp+48h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-31h] BYREF
  __int64 v22; // [rsp+58h] [rbp-29h] BYREF
  __int64 v23; // [rsp+60h] [rbp-21h]
  __int64 v24; // [rsp+68h] [rbp-19h]
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-11h] BYREF

  v17 = 0;
  *a4 = 1;
  ppvOut = 0LL;
  *a5 = 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         *(IUnknown **)(a1 + 8),
         &IID_IProjectionManager,
         &GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8,
         &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, struct IUnknown *, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, a2, a1 + 272);
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v18);
  if ( (int)ApplicationViewHelpers::GetViewForApplication(*(IUnknown **)(a1 + 8), a2, &v18, v8) >= 0 )
  {
    v16 = v18;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v16);
    ShellPositionerHelpers::PerformCallbackOnView<_lambda_3693c522b0188ccd749f5b333e85bec3_>(
      *(IUnknown **)(a1 + 8),
      (__int64)v18,
      &v16);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v16);
  }
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  v23 = -1LL;
  v24 = -1LL;
  if ( ((int (__fastcall *)(struct IUnknown *, __int64 *))a2->__vftable[1].AddRef)(a2, &v22) >= 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
    if ( IUnknown_QueryService(
           *(IUnknown **)(a1 + 8),
           (const GUID *const)&SID_ImmersiveApplicationArrayService,
           &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
           &v16) >= 0 )
    {
      v9 = v16;
      v19 = 0LL;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v19);
      if ( (*(int (__fastcall **)(void *, __int64, CEnumerableObjectCollection **))(*(_QWORD *)v9 + 40LL))(
             v9,
             v22,
             &v19) >= 0
        && (*(int (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v19 + 24LL))(v19, &v17) >= 0
        && v17 > 1 )
      {
        *a4 = 0;
        *a5 = 1;
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v19);
    }
    v10 = *(IUnknown **)(a1 + 8);
    v20 = 0LL;
    if ( IUnknown_QueryService(
           v10,
           &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
           &GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5,
           &v20) >= 0 )
    {
      v11 = v20;
      v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader);
      if ( (*(int (__fastcall **)(void *, _QWORD, _BYTE *))(*(_QWORD *)v11 + 64LL))(v11, *(_QWORD *)(v12 + 24), v15) >= 0 )
      {
        if ( v15[0] )
        {
          *a4 = 0;
          ((void (__fastcall *)(struct IUnknown *, __int64))a2->__vftable[10].QueryInterface)(a2, 2LL);
        }
      }
    }
    v13 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v18);
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
}
