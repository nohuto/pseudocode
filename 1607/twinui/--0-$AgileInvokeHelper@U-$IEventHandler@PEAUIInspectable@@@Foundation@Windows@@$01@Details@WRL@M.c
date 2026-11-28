/*
 * XREFs of ??0?$AgileInvokeHelper@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@$01@Details@WRL@Microsoft@@QEAA@XZ @ 0x1803BDE28
 * Callers:
 *     ??$Make@U?$AgileInvokeHelper@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@$01@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$AgileInvokeHelper@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@$01@Details@WRL@Microsoft@@@12@XZ @ 0x1803ADB20 (--$Make@U-$AgileInvokeHelper@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@$01@Details.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@QEAA@XZ @ 0x18009EAD0 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VFtmBase@WRL@Micr.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::AgileInvokeHelper<Windows::Foundation::IEventHandler<IInspectable *>,2>::AgileInvokeHelper<Windows::Foundation::IEventHandler<IInspectable *>,2>(
        __int64 a1)
{
  _QWORD *v2; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v3; // rcx
  __int64 result; // rax

  v2 = (_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = &IMiracastDeviceChallengeListener::`vftable';
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>((_QWORD *)(a1 + 8));
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Windows::Foundation::IEventHandler<IInspectable *>'};
  *v2 = &Microsoft::WRL::Details::AgileInvokeHelper<Windows::Foundation::IEventHandler<IInspectable *>,2>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *(_DWORD *)(a1 + 36) = 1;
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = &Microsoft::WRL::Details::AgileInvokeHelper<Windows::Foundation::IEventHandler<IInspectable *>,2>::`vftable'{for `Windows::Foundation::IEventHandler<IInspectable *>'};
  *v2 = &Microsoft::WRL::Details::AgileInvokeHelper<Windows::Foundation::IEventHandler<IInspectable *>,2>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  result = a1;
  *(_QWORD *)(a1 + 40) = 0LL;
  return result;
}
