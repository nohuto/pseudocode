/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIAppInfoEnumerator@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A5FB0
 * Callers:
 *     ??$MakeAndInitialize@VCAppInfoEnumerator@@UIAppInfoEnumerator@@AEBQEAVCCacheInstance@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppInfoEnumerator@@AEBQEAVCCacheInstance@@@Z @ 0x1800A5E10 (--$MakeAndInitialize@VCAppInfoEnumerator@@UIAppInfoEnumerator@@AEBQEAVCCacheInstance@@@Details@W.c)
 *     ?GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800F73E0 (-GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_ECAppInfoEnumerator@@UEAAPEAXI@Z @ 0x1800F8230 (--_ECAppInfoEnumerator@@UEAAPEAXI@Z.c)
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800F8460 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppInfoEnumerator,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void *(__fastcall *v2)(CAppInfoEnumerator *__hidden, unsigned int); // rsi
  void (__fastcall *v3)(struct Microsoft::WRL::Details::ModuleBase *); // rsi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
    {
      v2 = *(void *(__fastcall **)(CAppInfoEnumerator *__hidden, unsigned int))(*(_QWORD *)a1 + 32LL);
      if ( v2 == CAppInfoEnumerator::`vector deleting destructor' )
        CAppInfoEnumerator::`vector deleting destructor'((CAppInfoEnumerator *)a1, 1u);
      else
        v2((CAppInfoEnumerator *)a1, 1u);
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
