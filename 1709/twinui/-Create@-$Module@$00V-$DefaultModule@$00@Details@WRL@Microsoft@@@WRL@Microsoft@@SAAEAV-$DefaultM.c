/*
 * XREFs of ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x1800A2430
 * Callers:
 *     DllGetActivationFactory @ 0x18000FB60 (DllGetActivationFactory.c)
 *     DllGetClassObject @ 0x18005B1C0 (DllGetClassObject.c)
 *     DllCanUnloadNow @ 0x18008DB50 (DllCanUnloadNow.c)
 *     ?CreateComponent@ImmersiveShellComponentCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18008DB90 (-CreateComponent@ImmersiveShellComponentCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?StaticInitialize@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@CA_NXZ @ 0x1800A241C (-StaticInitialize@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@CA_NXZ.c)
 *     DllAddRef @ 0x1800B7EB0 (DllAddRef.c)
 *     DllRelease @ 0x180163540 (DllRelease.c)
 *     ??0DevicesFlowExperienceFlowCF@@QEAA@XZ @ 0x1803A2938 (--0DevicesFlowExperienceFlowCF@@QEAA@XZ.c)
 *     ??1DevicesFlowExperienceFlowCF@@EEAA@XZ @ 0x1803A2970 (--1DevicesFlowExperienceFlowCF@@EEAA@XZ.c)
 *     ??0AvailableNetworksExperienceFlowCF@@QEAA@XZ @ 0x1803A35A0 (--0AvailableNetworksExperienceFlowCF@@QEAA@XZ.c)
 *     ??1AvailableNetworksExperienceFlowCF@@EEAA@XZ @ 0x1803A35D8 (--1AvailableNetworksExperienceFlowCF@@EEAA@XZ.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800EE448 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EE4A8 (_Init_thread_header.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 */

Microsoft::WRL::Details::DefaultModule<1> *__fastcall Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create()
{
  if ( __TSS0__1__Create___Module__00V__DefaultModule__00_Details_WRL_Microsoft___WRL_Microsoft__SAAEAV__DefaultModule__00_Details_34_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + tls_index) + 4LL) )
  {
    Init_thread_header(&__TSS0__1__Create___Module__00V__DefaultModule__00_Details_WRL_Microsoft___WRL_Microsoft__SAAEAV__DefaultModule__00_Details_34_XZ_4HA);
    if ( __TSS0__1__Create___Module__00V__DefaultModule__00_Details_WRL_Microsoft___WRL_Microsoft__SAAEAV__DefaultModule__00_Details_34_XZ_4HA == -1 )
    {
      Microsoft::WRL::Details::ModuleBase::module_ = &`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create'::`2'::moduleSingleton;
      `Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create'::`2'::moduleSingleton.__vftable = (Microsoft::WRL::Details::DefaultModule<1>_vtbl *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::`vftable';
      atexit(`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create'::`2'::`dynamic atexit destructor for 'moduleSingleton'');
      Init_thread_footer(&__TSS0__1__Create___Module__00V__DefaultModule__00_Details_WRL_Microsoft___WRL_Microsoft__SAAEAV__DefaultModule__00_Details_34_XZ_4HA);
    }
  }
  return &`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create'::`2'::moduleSingleton;
}
