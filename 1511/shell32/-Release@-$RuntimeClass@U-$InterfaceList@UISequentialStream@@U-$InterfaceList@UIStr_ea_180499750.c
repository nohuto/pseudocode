/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UISequentialStream@@U?$InterfaceList@UIStream@@U?$InterfaceList@UIStreamWithReadAtPosition@@U?$InterfaceList@UIFilePlaceholderCallback@@U?$InterfaceList@UIManageFilePlaceholderCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180499750
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISequentialStream@@U?$InterfaceList@UIStream@@U?$InterfaceList@UIStreamWithReadAtPosition@@U?$InterfaceList@UIFilePlaceholderCallback@@U?$InterfaceList@UIManageFilePlaceholderCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180181F70 (-Release@-$RuntimeClass@U-$InterfaceList@UISequentialStream@@U-$InterfaceList@UIStream@@U-$Inter.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISequentialStream@@U?$InterfaceList@UIStream@@U?$InterfaceList@UIStreamWithReadAtPosition@@U?$InterfaceList@UIFilePlaceholderCallback@@U?$InterfaceList@UIManageFilePlaceholderCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180181F80 (-Release@-$RuntimeClass@U-$InterfaceList@UISequentialStream@@U-$InterfaceList@UIStr_ea_180181F80.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISequentialStream@@U?$InterfaceList@UIStream@@U?$InterfaceList@UIStreamWithReadAtPosition@@U?$InterfaceList@UIFilePlaceholderCallback@@U?$InterfaceList@UIManageFilePlaceholderCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x180181F90 (-Release@-$RuntimeClass@U-$InterfaceList@UISequentialStream@@U-$InterfaceList@UIStr_ea_180181F90.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISequentialStream@@U?$InterfaceList@UIStream@@U?$InterfaceList@UIStreamWithReadAtPosition@@U?$InterfaceList@UIFilePlaceholderCallback@@U?$InterfaceList@UIManageFilePlaceholderCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x180181FA0 (-Release@-$RuntimeClass@U-$InterfaceList@UISequentialStream@@U-$InterfaceList@UIStr_ea_180181FA0.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISequentialStream@@U?$InterfaceList@UIStream@@U?$InterfaceList@UIStreamWithReadAtPosition@@U?$InterfaceList@UIFilePlaceholderCallback@@U?$InterfaceList@UIManageFilePlaceholderCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WCI@EAAKXZ @ 0x180181FB0 (-Release@-$RuntimeClass@U-$InterfaceList@UISequentialStream@@U-$InterfaceList@UIStr_ea_180181FB0.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISequentialStream,Microsoft::WRL::Details::InterfaceList<IStream,Microsoft::WRL::Details::InterfaceList<IStreamWithReadAtPosition,Microsoft::WRL::Details::InterfaceList<IFilePlaceholderCallback,Microsoft::WRL::Details::InterfaceList<IManageFilePlaceholderCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 17);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
