/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIClassicWindow@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F1610
 * Callers:
 *     ??_GCClassicWindowExternal@@UEAAPEAXI@Z @ 0x1800EACD0 (--_GCClassicWindowExternal@@UEAAPEAXI@Z.c)
 *     ?GetRootSwitchableOwner@CClassicWindowManager@@UEAAJPEAUIClassicWindowExternal@@PEAPEAUHWND__@@@Z @ 0x1800ED870 (-GetRootSwitchableOwner@CClassicWindowManager@@UEAAJPEAUIClassicWindowExternal@@PEAPEAUHWND__@@@.c)
 *     ?RefreshCollection@CClassicWindowManager@@UEAAJXZ @ 0x1800EDC90 (-RefreshCollection@CClassicWindowManager@@UEAAJXZ.c)
 *     ?UpdateLastActivatedTime@CClassicWindowManager@@UEAAJPEAUHWND__@@@Z @ 0x1800EE380 (-UpdateLastActivatedTime@CClassicWindowManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_ChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z @ 0x1800EECC8 (-_ChangeWindowType@CClassicWindowManager@@AEAA-AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z.c)
 *     ??_E?$CTaskWrapper@V_lambda_7a26999a8ff8ee75627551ee74790a9c_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800F1D40 (--_E-$CTaskWrapper@V_lambda_7a26999a8ff8ee75627551ee74790a9c_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??$FindEx@VCClassicWindowFinderByHWND@@@?$CTSimpleFixedArray@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@@@QEBAJAEBVCClassicWindowFinderByHWND@@AEBV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800F1E9C (--$FindEx@VCClassicWindowFinderByHWND@@@-$CTSimpleFixedArray@V-$ComPtr@UIClassicWindow@@@WRL@Mic.c)
 *     ?RemoveApplication@?$CActivationBasedCollection@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@UEAAX_K@Z @ 0x1800F2030 (-RemoveApplication@-$CActivationBasedCollection@V-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@UEA.c)
 *     ??$Make@VCClassicWindow@@AEAPEAUHWND__@@AEAPEAUIClassicWindow@@AEAPEAUIImmersiveMonitor@@AEAW4CLASSIC_WINDOW_STATE@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCClassicWindow@@@12@AEAPEAUHWND__@@AEAPEAUIClassicWindow@@AEAPEAUIImmersiveMonitor@@AEAW4CLASSIC_WINDOW_STATE@@@Z @ 0x1800F3CA8 (--$Make@VCClassicWindow@@AEAPEAUHWND__@@AEAPEAUIClassicWindow@@AEAPEAUIImmersiveMonitor@@AEAW4CL.c)
 *     ??$QueueViewManagementTask@V_lambda_01ecc1ce60960621f93f7968cdbd2e3b_@@@CIAMGlobals@@QEAAJV_lambda_01ecc1ce60960621f93f7968cdbd2e3b_@@@Z @ 0x1800F3DC0 (--$QueueViewManagementTask@V_lambda_01ecc1ce60960621f93f7968cdbd2e3b_@@@CIAMGlobals@@QEAAJV_lamb.c)
 *     ?InternalRelease@?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180175480 (-InternalRelease@-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

unsigned int __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 *a1,
        volatile int *a2)
{
  unsigned int result; // eax
  unsigned int v4; // edi
  void *(__fastcall *v5)(CClassicWindow *__hidden, unsigned int); // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  void *v8; // rcx

  result = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)a1 + 12), a2);
  v4 = result;
  if ( !result )
  {
    if ( a1 )
    {
      v5 = *(void *(__fastcall **)(CClassicWindow *__hidden, unsigned int))(*a1 + 216);
      if ( v5 == CClassicWindow::`scalar deleting destructor' )
      {
        *a1 = (__int64)&CClassicWindow::`vftable';
        v6 = a1[10];
        if ( v6 )
        {
          a1[10] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
        v7 = a1[8];
        if ( v7 )
        {
          a1[8] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
        v8 = (void *)a1[5];
        if ( v8 )
        {
          CoTaskMemFree(v8);
          a1[5] = 0LL;
        }
        a1[6] = 0LL;
        a1[7] = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 3);
        *((_DWORD *)a1 + 3) = -1073741823;
        operator delete(a1);
      }
      else
      {
        v5((CClassicWindow *)a1, 1u);
      }
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    return v4;
  }
  return result;
}
