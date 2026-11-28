/*
 * XREFs of ?Create@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$04@Details@23@XZ @ 0x1800AC5B8
 * Callers:
 *     DllGetClassObject @ 0x18005B1C0 (DllGetClassObject.c)
 *     ?StaticInitialize@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@CA_NXZ @ 0x1800AC5A4 (-StaticInitialize@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@CA_NXZ.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800EE448 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EE4A8 (_Init_thread_header.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 */

Microsoft::WRL::Details::DefaultModule<5> *__fastcall Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create()
{
  if ( __TSS0__1__Create___Module__00V__DefaultModule__04_Details_WRL_Microsoft___WRL_Microsoft__SAAEAV__DefaultModule__04_Details_34_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + tls_index) + 4LL) )
  {
    Init_thread_header(&__TSS0__1__Create___Module__00V__DefaultModule__04_Details_WRL_Microsoft___WRL_Microsoft__SAAEAV__DefaultModule__04_Details_34_XZ_4HA);
    if ( __TSS0__1__Create___Module__00V__DefaultModule__04_Details_WRL_Microsoft___WRL_Microsoft__SAAEAV__DefaultModule__04_Details_34_XZ_4HA == -1 )
    {
      Microsoft::WRL::Details::ModuleBase::module_ = &`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton;
      `Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton.__vftable = (Microsoft::WRL::Details::DefaultModule<5>_vtbl *)Microsoft::WRL::Details::DefaultModule<5>::`vftable';
      atexit(`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::`dynamic atexit destructor for 'moduleSingleton'');
      Init_thread_footer(&__TSS0__1__Create___Module__00V__DefaultModule__04_Details_WRL_Microsoft___WRL_Microsoft__SAAEAV__DefaultModule__04_Details_34_XZ_4HA);
    }
  }
  return &`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton;
}
