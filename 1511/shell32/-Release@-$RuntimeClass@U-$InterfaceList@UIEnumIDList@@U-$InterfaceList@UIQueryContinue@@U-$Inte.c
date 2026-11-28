/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIEnumIDList@@U?$InterfaceList@UIQueryContinue@@U?$InterfaceList@UIObjectArray@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180020C10
 * Callers:
 *     ?InternalRelease@?$ComPtr@VCPCSettingsEnum@@@WRL@Microsoft@@IEAAKXZ @ 0x180020B64 (-InternalRelease@-$ComPtr@VCPCSettingsEnum@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIEnumIDList@@U?$InterfaceList@UIQueryContinue@@U?$InterfaceList@UIObjectArray@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180176ED0 (-Release@-$RuntimeClass@U-$InterfaceList@UIEnumIDList@@U-$InterfaceList@UIQueryCont_ea_180176ED0.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIEnumIDList@@U?$InterfaceList@UIQueryContinue@@U?$InterfaceList@UIObjectArray@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180176EE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIEnumIDList@@U-$InterfaceList@UIQueryCont_ea_180176EE0.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIEnumIDList@@U?$InterfaceList@UIQueryContinue@@U?$InterfaceList@UIObjectArray@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x180176EF0 (-Release@-$RuntimeClass@U-$InterfaceList@UIEnumIDList@@U-$InterfaceList@UIQueryCont_ea_180176EF0.c)
 * Callees:
 *     ??_ECPCSettingsEnum@@UEAAPEAXI@Z @ 0x180020DC0 (--_ECPCSettingsEnum@@UEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800F8460 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnumIDList,Microsoft::WRL::Details::InterfaceList<IQueryContinue,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void *(__fastcall *v3)(CPCSettingsEnum *__hidden, unsigned int); // rsi
  void (__fastcall *v4)(struct Microsoft::WRL::Details::ModuleBase *); // rsi

  v1 = _InterlockedDecrement(a1 + 11);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void *(__fastcall **)(CPCSettingsEnum *__hidden, unsigned int))(*(_QWORD *)a1 + 56LL);
      if ( v3 == CPCSettingsEnum::`vector deleting destructor' )
        CPCSettingsEnum::`vector deleting destructor'((CPCSettingsEnum *)a1, 1u);
      else
        v3((CPCSettingsEnum *)a1, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v4 = *(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL);
      if ( (char *)v4 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
      else
        v4(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return v1;
}
