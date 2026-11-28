/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIMultitaskingViewTaskCallback@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18014FAA0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIMultitaskingViewTaskCallback@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1801E5A90 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@U_ea_1801E5A90.c)
 * Callees:
 *     ??_G?$CMultitaskingViewTaskCallback@V_lambda_84b5d89e3f49394251a14873b0b6e5b2_@@@@UEAAPEAXI@Z @ 0x1800097F0 (--_G-$CMultitaskingViewTaskCallback@V_lambda_84b5d89e3f49394251a14873b0b6e5b2_@@@@UEAAPEAXI@Z.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIPerWindowNotificationQueue@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1800099D0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIPerWindowNotificationQu.c)
 *     ??_G?$CMultitaskingViewTaskCallback@V_lambda_af99ec2b8789780bddc1c16473cf4899_@@@@UEAAPEAXI@Z @ 0x18000A120 (--_G-$CMultitaskingViewTaskCallback@V_lambda_af99ec2b8789780bddc1c16473cf4899_@@@@UEAAPEAXI@Z.c)
 *     ??_G?$CMultitaskingViewTaskCallback@V_lambda_90a9cf571864341a2a12bf937e8a0305_@@@@UEAAPEAXI@Z @ 0x180069DB0 (--_G-$CMultitaskingViewTaskCallback@V_lambda_90a9cf571864341a2a12bf937e8a0305_@@@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTaskCallback,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  _DWORD *v3; // r10
  _DWORD *(__fastcall *v4)(_DWORD *, char); // rax

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 36), a2);
  if ( !v2 )
  {
    if ( v3 )
    {
      v4 = *(_DWORD *(__fastcall **)(_DWORD *, char))(*(_QWORD *)v3 + 72LL);
      if ( v4 == CMultitaskingViewTaskCallback<_lambda_90a9cf571864341a2a12bf937e8a0305_>::`scalar deleting destructor' )
      {
        CMultitaskingViewTaskCallback<_lambda_90a9cf571864341a2a12bf937e8a0305_>::`scalar deleting destructor'(
          v3,
          v2 + 1);
      }
      else if ( v4 == CMultitaskingViewTaskCallback<_lambda_af99ec2b8789780bddc1c16473cf4899_>::`scalar deleting destructor' )
      {
        CMultitaskingViewTaskCallback<_lambda_af99ec2b8789780bddc1c16473cf4899_>::`scalar deleting destructor'(
          v3,
          v2 + 1);
      }
      else if ( v4 == Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IPerWindowNotificationQueue,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor' )
      {
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IPerWindowNotificationQueue,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
          v3,
          v2 + 1);
      }
      else if ( v4 == CMultitaskingViewTaskCallback<_lambda_84b5d89e3f49394251a14873b0b6e5b2_>::`scalar deleting destructor' )
      {
        CMultitaskingViewTaskCallback<_lambda_84b5d89e3f49394251a14873b0b6e5b2_>::`scalar deleting destructor'(
          v3,
          v2 + 1);
      }
      else
      {
        v4(v3, v2 + 1);
      }
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
