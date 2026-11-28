/*
 * XREFs of ?IsEqualByApp@CImmersiveApp@@UEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x180099170
 * Callers:
 *     ?_SetApplicationPos@CApplicationManager@@AEAAJPEAUIImmersiveApplication@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@W4SET_IMM_APP_POS@@PEAPEAXW4APPLICATION_VIEW_CLOAK_TYPE@@@Z @ 0x18007C65C (-_SetApplicationPos@CApplicationManager@@AEAAJPEAUIImmersiveApplication@@PEBUAPPLICATION_VIEW_DA.c)
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x18009387C (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     ??$FindEx@VCImmersiveAppFinderByApplication@@@?$CTSimpleFixedArray@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByApplication@@AEBV?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800C1070 (--$FindEx@VCImmersiveAppFinderByApplication@@@-$CTSimpleFixedArray@V-$ComPtr@UIImmersiveApplicat.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIImmersiveApplication@@U?$InterfaceList@UIImmersiveApplicationInternal@@U?$InterfaceList@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@U?$InterfaceList@VObjectWithVisibility@ViewManagerInterop@Desktop@Shell@Internal@Windows@@U?$InterfaceList@V?$ChainLink@VObjectWithIamLock@@@Chaining@Shell@Internal@Windows@@U?$InterfaceList@UIServiceProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18009FCC0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceL_ea_18009FCC0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18027C700 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall CImmersiveApp::IsEqualByApp(CImmersiveApp *this, struct IImmersiveApplication *a2, int *a3)
{
  struct IImmersiveApplication *v3; // r9
  __int64 result; // rax
  __int64 (__fastcall **v7)(struct IImmersiveApplication *, GUID *, volatile signed __int64 **); // r8
  __int64 v8; // r8
  volatile signed __int64 *v9; // r9
  volatile signed __int64 *v10; // r9
  int v11; // ebx
  int CanCastTo; // eax
  __int64 (__fastcall *v13)(); // rax
  signed __int64 v14; // rax
  signed __int64 v15; // rtt
  volatile int *v16; // rdx
  int v17; // ebx
  volatile signed __int64 *v18; // r10
  __int64 (__fastcall *v19)(CImmersiveApp *); // rax
  signed __int64 v20; // rax
  unsigned int v21; // ecx
  signed __int64 v22; // rtt
  volatile signed __int64 *v23; // r10
  __int64 (__fastcall *v24)(CImmersiveApp *); // rax
  signed __int64 v25; // rax
  unsigned int v26; // ecx
  signed __int64 v27; // rtt
  volatile signed __int64 *v28; // [rsp+40h] [rbp+8h] BYREF
  volatile signed __int64 *v29; // [rsp+50h] [rbp+18h] BYREF

  v3 = (CImmersiveApp *)((char *)this - 72);
  if ( this != (CImmersiveApp *)72 && a2 )
  {
    if ( v3 == a2 )
    {
      *a3 = 1;
      return 0LL;
    }
    v7 = *(__int64 (__fastcall ***)(struct IImmersiveApplication *, GUID *, volatile signed __int64 **))v3;
    v28 = 0LL;
    v29 = 0LL;
    if ( (char *)*v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplication,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationInternal,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithIamLock>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::QueryInterface )
    {
      v28 = 0LL;
      if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
      {
        v13 = *(__int64 (__fastcall **)())(v8 + 8);
        v28 = v9;
        if ( v13 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplication,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationInternal,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithIamLock>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::AddRef )
        {
          v14 = *((_QWORD *)v9 + 26);
          while ( v14 >= 0 )
          {
            if ( (_DWORD)v14 == 0x7FFFFFFF )
              goto LABEL_23;
            v15 = v14;
            v14 = _InterlockedCompareExchange64(v9 + 26, v14 + 1, v14);
            if ( v15 == v14 )
            {
              v11 = 0;
              goto LABEL_25;
            }
          }
          Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v14 + 16));
          v11 = 0;
        }
        else
        {
          ((void (__fastcall *)(volatile signed __int64 *))v13)(v9);
LABEL_23:
          v11 = 0;
        }
      }
      else
      {
        if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
        {
          v28 = v10;
          v11 = 0;
        }
        else
        {
          if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000003_0000_0000_c000_000000000046) )
          {
            v28 = v10;
            v11 = 0;
          }
          else
          {
            CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplication,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationInternal,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithIamLock>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>>>>>>>>,1,0>::CanCastTo(
                          v10 + 3,
                          &GUID_00000000_0000_0000_c000_000000000046,
                          &v28);
            v10 = v28;
            v11 = CanCastTo;
          }
          if ( v11 < 0 )
            goto LABEL_52;
        }
        (*(void (__fastcall **)(volatile signed __int64 *))(*v10 + 8))(v10);
      }
    }
    else
    {
      v11 = (*v7)(v3, &GUID_00000000_0000_0000_c000_000000000046, &v28);
    }
LABEL_25:
    if ( v11 >= 0 )
    {
      v17 = (**(__int64 (__fastcall ***)(struct IImmersiveApplication *, GUID *, volatile signed __int64 **))a2)(
              a2,
              &GUID_00000000_0000_0000_c000_000000000046,
              &v29);
      if ( v17 < 0 )
        goto LABEL_38;
      v18 = v29;
      v19 = *(__int64 (__fastcall **)(CImmersiveApp *))(*v29 + 16);
      if ( v19 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplication,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationInternal,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithIamLock>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release )
      {
        v20 = *((_QWORD *)v29 + 26);
        while ( v20 >= 0 )
        {
          if ( (_DWORD)v20 == 0x7FFFFFFF )
            goto LABEL_38;
          v21 = v20 - 1;
          v22 = v20;
          v20 = _InterlockedCompareExchange64(v18 + 26, v20 - 1, v20);
          if ( v22 == v20 )
            goto LABEL_34;
        }
        v21 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v20 + 16), v16);
LABEL_34:
        if ( v21
          || ((*(void (__fastcall **)(volatile signed __int64 *, __int64))(*v18 + 48))(v18, 1LL),
              !Microsoft::WRL::Details::ModuleBase::module_) )
        {
LABEL_38:
          v23 = v28;
          v24 = *(__int64 (__fastcall **)(CImmersiveApp *))(*v28 + 16);
          if ( v24 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplication,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationInternal,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithIamLock>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release )
          {
            v25 = *((_QWORD *)v28 + 26);
            while ( v25 >= 0 )
            {
              if ( (_DWORD)v25 == 0x7FFFFFFF )
                goto LABEL_49;
              v26 = v25 - 1;
              v27 = v25;
              v25 = _InterlockedCompareExchange64(v23 + 26, v25 - 1, v25);
              if ( v27 == v25 )
                goto LABEL_45;
            }
            v26 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v25 + 16), v16);
LABEL_45:
            if ( v26
              || ((*(void (__fastcall **)(volatile signed __int64 *, __int64))(*v23 + 48))(v23, 1LL),
                  !Microsoft::WRL::Details::ModuleBase::module_) )
            {
LABEL_49:
              if ( v17 >= 0 && v28 == v29 )
              {
                result = 0LL;
                *a3 = 1;
                return result;
              }
              goto LABEL_52;
            }
            v24 = *(__int64 (__fastcall **)(CImmersiveApp *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                            + 16LL);
          }
          ((void (*)(void))v24)();
          goto LABEL_49;
        }
        v19 = *(__int64 (__fastcall **)(CImmersiveApp *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
      }
      ((void (*)(void))v19)();
      goto LABEL_38;
    }
LABEL_52:
    result = 0LL;
    *a3 = 0;
    return result;
  }
  *a3 = 0;
  return 0LL;
}
