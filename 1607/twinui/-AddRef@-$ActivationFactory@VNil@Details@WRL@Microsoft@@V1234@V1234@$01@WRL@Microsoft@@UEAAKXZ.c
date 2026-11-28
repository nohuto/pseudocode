/*
 * XREFs of ?AddRef@?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$01@WRL@Microsoft@@UEAAKXZ @ 0x18048D4C0
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@12@@Z @ 0x1802C6F34 (--$MakeAndInitialize@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsof.c)
 *     ??$MakeAndInitialize@V?$SimpleSealedActivationFactory@VCLauncherOptions@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleSealedActivationFactory@VCLauncherOptions@@$0A@@12@@Z @ 0x1802C6FCC (--$MakeAndInitialize@V-$SimpleSealedActivationFactory@VCLauncherOptions@@$0A@@WRL@Microsoft@@V12.c)
 *     ??$MakeAndInitialize@V?$SimpleSealedActivationFactory@VContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleSealedActivationFactory@VContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@$0A@@12@@Z @ 0x18032D148 (--$MakeAndInitialize@V-$SimpleSealedActivationFactory@VContactUIHelper@Internal@Contacts@Applica.c)
 *     ??$MakeAndInitialize@V?$SimpleSealedActivationFactory@VInternalFeedbackBroker@Feedback@Internal@Windows@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleSealedActivationFactory@VInternalFeedbackBroker@Feedback@Internal@Windows@@$0A@@12@@Z @ 0x180383EB4 (--$MakeAndInitialize@V-$SimpleSealedActivationFactory@VInternalFeedbackBroker@Feedback@Internal@.c)
 *     ??$MakeAndInitialize@V?$SimpleSealedActivationFactory@VModalWindowExperienceOptions@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleSealedActivationFactory@VModalWindowExperienceOptions@@$0A@@12@@Z @ 0x1804183B0 (--$MakeAndInitialize@V-$SimpleSealedActivationFactory@VModalWindowExperienceOptions@@$0A@@WRL@Mi.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180278A10 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2>::AddRef(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // eax
  __int64 v3; // r10
  unsigned int v4; // ebx

  v2 = Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  v4 = v2;
  if ( (*(_BYTE *)(v3 + 32) & 4) == 0 && v2 == 2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return v4;
}
