/*
 * XREFs of ?_HandleApplicationActivation@CImmersiveWindowManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAUHWND__@@@Z @ 0x18016B884
 * Callers:
 *     ?HandleWindowAction@CImmersiveWindowManager@@UEAAJPEAUIImmersiveApplicationInternal@@PEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4IWM_ACTION_TYPE@@PEAUITaskWindow@@@Z @ 0x18016BC20 (-HandleWindowAction@CImmersiveWindowManager@@UEAAJPEAUIImmersiveApplicationInternal@@PEAUHWND__@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?PositionNewActiveApp@?$CActivationBasedCollection@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@QEAAJAEBV?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@_K@Z @ 0x18003B68C (-PositionNewActiveApp@-$CActivationBasedCollection@V-$ComPtr@UIImmersiveApplicationInternal@@@WR.c)
 *     ?GetZbid@CImmersiveApp@@UEAA?AW4ZBID@@XZ @ 0x180097710 (-GetZbid@CImmersiveApp@@UEAA-AW4ZBID@@XZ.c)
 *     ?HandleActivation@CImmersiveApp@@UEAAJPEAUHWND__@@_N@Z @ 0x180097AD0 (-HandleActivation@CImmersiveApp@@UEAAJPEAUHWND__@@_N@Z.c)
 *     ??$FindEx@VCImmersiveAppFinderByApplication@@@?$CTSimpleFixedArray@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByApplication@@AEBV?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800C1070 (--$FindEx@VCImmersiveAppFinderByApplication@@@-$CTSimpleFixedArray@V-$ComPtr@UIImmersiveApplicat.c)
 *     ?_DeactivatePrevActiveApp@CImmersiveWindowManager@@AEAAJW4ZBID@@@Z @ 0x18016B7EC (-_DeactivatePrevActiveApp@CImmersiveWindowManager@@AEAAJW4ZBID@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveWindowManager::_HandleApplicationActivation(
        CImmersiveWindowManager *this,
        struct IImmersiveApplicationInternal *a2,
        HWND a3)
{
  int ActiveApp; // ebx
  __int64 v7; // r8
  struct IImmersiveApplication *v8; // rcx
  bool v9; // r14
  __int64 (__fastcall *v10)(CImmersiveApp *, HWND); // rax
  int v11; // eax
  __int64 (__fastcall *v12)(__int64); // rax
  unsigned int v13; // eax
  __int64 v15; // [rsp+20h] [rbp-20h]
  struct IImmersiveApplication *v16; // [rsp+70h] [rbp+30h] BYREF
  __int64 v17; // [rsp+78h] [rbp+38h] BYREF
  __int64 v18; // [rsp+88h] [rbp+48h] BYREF

  v16 = 0LL;
  (**(void (__fastcall ***)(struct IImmersiveApplicationInternal *, GUID *, struct IImmersiveApplication **))a2)(
    a2,
    &GUID_8b14e88b_5663_4caf_b196_c31479262831,
    &v16);
  v18 = 0LL;
  ActiveApp = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>>::FindEx<CImmersiveAppFinderByApplication>(
                (_QWORD *)this + 21,
                &v16,
                &v18,
                &v17,
                v15);
  v8 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveApplication *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( ActiveApp >= 0 )
  {
    v9 = *((_BYTE *)this + 200) && !v17;
    v10 = *(__int64 (__fastcall **)(CImmersiveApp *, HWND))(*(_QWORD *)a2 + 64LL);
    LOBYTE(v7) = v9;
    v11 = v10 == CImmersiveApp::HandleActivation
        ? CImmersiveApp::HandleActivation(a2, a3)
        : ((__int64 (__fastcall *)(struct IImmersiveApplicationInternal *, HWND, __int64))v10)(a2, a3, v7);
    ActiveApp = v11;
    if ( v11 >= 0 )
    {
      if ( !v9 )
      {
        v12 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 136LL);
        v13 = v12 == CImmersiveApp::GetZbid ? CImmersiveApp::GetZbid((__int64)a2) : v12((__int64)a2);
        ActiveApp = 0;
        if ( *((_BYTE *)this + 200) )
          ActiveApp = CImmersiveWindowManager::_DeactivatePrevActiveApp((__int64)this, v13);
      }
      if ( v17 )
      {
        v16 = a2;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v16);
        CActivationBasedCollection<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>::PositionNewActiveApp(
          (__int64)this + 160,
          (__int64)&v16,
          v17);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      }
      if ( ActiveApp >= 0 )
        *((_BYTE *)this + 200) = 1;
    }
  }
  return (unsigned int)ActiveApp;
}
