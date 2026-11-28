/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIDisplayInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A6740
 * Callers:
 *     ??$MakeAndInitialize@VCDisplayInfo@@UIDisplayInfo@@AEAPEBXAEAPEBVCCacheTile@@@Details@WRL@Microsoft@@YAJPEAPEAUIDisplayInfo@@AEAPEBXAEAPEBVCCacheTile@@@Z @ 0x1800A6574 (--$MakeAndInitialize@VCDisplayInfo@@UIDisplayInfo@@AEAPEBXAEAPEBVCCacheTile@@@Details@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDisplayInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A6678 (-InternalRelease@-$ComPtr@UIDisplayInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??_GJumpListProvider@@UEAAPEAXI@Z @ 0x180005080 (--_GJumpListProvider@@UEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800F8460 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDisplayInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  JumpListProvider *(__fastcall *v2)(JumpListProvider *, char); // rsi
  void (__fastcall *v3)(struct Microsoft::WRL::Details::ModuleBase *); // rsi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
    {
      v2 = *(JumpListProvider *(__fastcall **)(JumpListProvider *, char))(*(_QWORD *)a1 + 96LL);
      if ( v2 == JumpListProvider::`scalar deleting destructor' )
        JumpListProvider::`scalar deleting destructor'((JumpListProvider *)a1, 1);
      else
        v2((JumpListProvider *)a1, 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v3 = *(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL);
      if ( (char *)v3 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
      else
        v3(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return v1;
}
