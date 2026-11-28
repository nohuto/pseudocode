/*
 * XREFs of ?Create@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$04@Details@23@XZ @ 0x1800BE828
 * Callers:
 *     DllGetClassObject @ 0x1800BA450 (DllGetClassObject.c)
 *     ?StaticInitialize@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@CA_NXZ @ 0x1800BE814 (-StaticInitialize@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@CA_NXZ.c)
 * Callees:
 *     atexit @ 0x1800FEBA8 (atexit.c)
 */

Microsoft::WRL::Details::DefaultModule<5> *__fastcall Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create()
{
  if ( (`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::`local static guard' & 1) == 0 )
  {
    Microsoft::WRL::Details::ModuleBase::module_ = &`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton;
    `Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::`local static guard' |= 1u;
    `Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton.__vftable = (Microsoft::WRL::Details::DefaultModule<5>_vtbl *)Microsoft::WRL::Details::DefaultModule<5>::`vftable';
    atexit(`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::`dynamic atexit destructor for 'moduleSingleton'');
  }
  return &`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton;
}
