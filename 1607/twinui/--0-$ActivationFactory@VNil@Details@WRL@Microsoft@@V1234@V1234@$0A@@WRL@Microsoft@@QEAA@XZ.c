/*
 * XREFs of ??0?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x1802C8E7C
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@12@@Z @ 0x1802C6F34 (--$MakeAndInitialize@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsof.c)
 *     ??$MakeAndInitialize@V?$SimpleSealedActivationFactory@VCLauncherOptions@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleSealedActivationFactory@VCLauncherOptions@@$0A@@12@@Z @ 0x1802C6FCC (--$MakeAndInitialize@V-$SimpleSealedActivationFactory@VCLauncherOptions@@$0A@@WRL@Microsoft@@V12.c)
 *     ??$MakeAndInitialize@V?$SimpleSealedActivationFactory@VContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleSealedActivationFactory@VContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@$0A@@12@@Z @ 0x18032D148 (--$MakeAndInitialize@V-$SimpleSealedActivationFactory@VContactUIHelper@Internal@Contacts@Applica.c)
 *     ??$MakeAndInitialize@V?$SimpleSealedActivationFactory@VInternalFeedbackBroker@Feedback@Internal@Windows@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleSealedActivationFactory@VInternalFeedbackBroker@Feedback@Internal@Windows@@$0A@@12@@Z @ 0x180383EB4 (--$MakeAndInitialize@V-$SimpleSealedActivationFactory@VInternalFeedbackBroker@Feedback@Internal@.c)
 *     ??$MakeAndInitialize@V?$SimpleSealedActivationFactory@VModalWindowExperienceOptions@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleSealedActivationFactory@VModalWindowExperienceOptions@@$0A@@12@@Z @ 0x1804183B0 (--$MakeAndInitialize@V-$SimpleSealedActivationFactory@VModalWindowExperienceOptions@@$0A@@WRL@Mi.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>(
        __int64 a1)
{
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)a1 = &Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::`vftable';
  *(_DWORD *)(a1 + 12) = 1;
  *(_DWORD *)(a1 + 32) = 4;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return a1;
}
