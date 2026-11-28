/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationPresentationLayer@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800BFCD0
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIApplicationPresentationLayer@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B5A00 (-InternalRelease@-$ComPtr@UIApplicationPresentationLayer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_E?$CTaskWrapper@V_lambda_b53a559e5c641f492a721fc027d37a6d_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800B5DD0 (--_E-$CTaskWrapper@V_lambda_b53a559e5c641f492a721fc027d37a6d_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??$_AddTaskToQueue@V_lambda_4283d24cd011cefa10f50035df6139a0_@@@CFrameApplicationPresentation@@AEAAJV_lambda_4283d24cd011cefa10f50035df6139a0_@@@Z @ 0x1800BA8E8 (--$_AddTaskToQueue@V_lambda_4283d24cd011cefa10f50035df6139a0_@@@CFrameApplicationPresentation@@A.c)
 *     ??$_AddTaskToQueue@V_lambda_8f1dfbe160d3ccd16867e48f94de3b5e_@@@CFrameApplicationPresentation@@AEAAJV_lambda_8f1dfbe160d3ccd16867e48f94de3b5e_@@@Z @ 0x1800BAD28 (--$_AddTaskToQueue@V_lambda_8f1dfbe160d3ccd16867e48f94de3b5e_@@@CFrameApplicationPresentation@@A.c)
 *     ??$_AddTaskToQueue@V_lambda_d35a0e15bbf58557e3fe6c34032e0c84_@@@CFrameApplicationPresentation@@AEAAJV_lambda_d35a0e15bbf58557e3fe6c34032e0c84_@@@Z @ 0x1800BAF28 (--$_AddTaskToQueue@V_lambda_d35a0e15bbf58557e3fe6c34032e0c84_@@@CFrameApplicationPresentation@@A.c)
 *     ??_E?$CTaskWrapper@V_lambda_e97912004d4e96f3bec37740b2aa1798_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800BF9F0 (--_E-$CTaskWrapper@V_lambda_e97912004d4e96f3bec37740b2aa1798_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??_E?$CTaskWrapper@V_lambda_ac4863598604ec72e89080dc7a8a9967_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800BFB00 (--_E-$CTaskWrapper@V_lambda_ac4863598604ec72e89080dc7a8a9967_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?InternalRelease@?$ComPtr@VCFrameApplicationPresentation@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BFC88 (-InternalRelease@-$ComPtr@VCFrameApplicationPresentation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_4283d24cd011cefa10f50035df6139a0_::operator() @ 0x1800C21B8 (_lambda_4283d24cd011cefa10f50035df6139a0_--operator().c)
 *     ??_G?$CTaskWrapper@V_lambda_67eef396734d09a1eef436dbd1978d71_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800C4F70 (--_G-$CTaskWrapper@V_lambda_67eef396734d09a1eef436dbd1978d71_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??$QueueViewManagementTask@V_lambda_9f71eda36ca10b7a9df05b3a31bdd31f_@@@CIAMGlobals@@QEAAJV_lambda_9f71eda36ca10b7a9df05b3a31bdd31f_@@@Z @ 0x1800F42A8 (--$QueueViewManagementTask@V_lambda_9f71eda36ca10b7a9df05b3a31bdd31f_@@@CIAMGlobals@@QEAAJV_lamb.c)
 *     ??_E?$CTaskWrapper@V_lambda_a9ee8af99aca72ecf026a7a37da514a5_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18017F700 (--_E-$CTaskWrapper@V_lambda_a9ee8af99aca72ecf026a7a37da514a5_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationPresentationLayer@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1801DB810 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationPresentationLayer@@U-$Interfa_ea_1801DB810.c)
 * Callees:
 *     ??_GCFrameApplicationPresentation@@UEAAPEAXI@Z @ 0x1800BC2F0 (--_GCFrameApplicationPresentation@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationPresentationLayer,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  CFrameApplicationPresentation *v3; // r10
  CFrameApplicationPresentation *(__fastcall *v4)(CFrameApplicationPresentation *, char); // rax

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 36), a2);
  if ( !v2 )
  {
    if ( v3 )
    {
      v4 = *(CFrameApplicationPresentation *(__fastcall **)(CFrameApplicationPresentation *, char))(*(_QWORD *)v3 + 240LL);
      if ( v4 == CFrameApplicationPresentation::`scalar deleting destructor' )
        CFrameApplicationPresentation::`scalar deleting destructor'(v3, v2 + 1);
      else
        v4(v3, v2 + 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
