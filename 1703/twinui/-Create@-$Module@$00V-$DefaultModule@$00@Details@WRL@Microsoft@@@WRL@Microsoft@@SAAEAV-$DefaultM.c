/*
 * XREFs of ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x1800BC598
 * Callers:
 *     DllGetActivationFactory @ 0x180018250 (DllGetActivationFactory.c)
 *     DllAddRef @ 0x1800B00B4 (DllAddRef.c)
 *     DllGetClassObject @ 0x1800BA450 (DllGetClassObject.c)
 *     ?StaticInitialize@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@CA_NXZ @ 0x1800BC584 (-StaticInitialize@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@CA_NXZ.c)
 *     DllRelease @ 0x18018C35C (DllRelease.c)
 *     ??0DevicesFlowExperienceFlowCF@@QEAA@XZ @ 0x1803D80A8 (--0DevicesFlowExperienceFlowCF@@QEAA@XZ.c)
 *     ??1DevicesFlowExperienceFlowCF@@EEAA@XZ @ 0x1803D80E0 (--1DevicesFlowExperienceFlowCF@@EEAA@XZ.c)
 *     ??0AvailableNetworksExperienceFlowCF@@QEAA@XZ @ 0x1803D8C34 (--0AvailableNetworksExperienceFlowCF@@QEAA@XZ.c)
 *     ??1AvailableNetworksExperienceFlowCF@@EEAA@XZ @ 0x1803D8C6C (--1AvailableNetworksExperienceFlowCF@@EEAA@XZ.c)
 * Callees:
 *     atexit @ 0x1800FEBA8 (atexit.c)
 */

Microsoft::WRL::Details::DefaultModule<1> *__fastcall Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create()
{
  if ( (`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create'::`2'::`local static guard' & 1) == 0 )
  {
    Microsoft::WRL::Details::ModuleBase::module_ = &`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create'::`2'::moduleSingleton;
    `Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create'::`2'::`local static guard' |= 1u;
    `Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create'::`2'::moduleSingleton.__vftable = (Microsoft::WRL::Details::DefaultModule<1>_vtbl *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::`vftable';
    atexit(`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create'::`2'::`dynamic atexit destructor for 'moduleSingleton'');
  }
  return &`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create'::`2'::moduleSingleton;
}
