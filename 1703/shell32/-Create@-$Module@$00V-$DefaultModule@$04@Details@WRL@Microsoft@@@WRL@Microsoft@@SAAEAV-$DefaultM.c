/*
 * XREFs of ?Create@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$04@Details@23@XZ @ 0x1801A0B70
 * Callers:
 *     DllGetActivationFactory @ 0x1801A1040 (DllGetActivationFactory.c)
 * Callees:
 *     atexit @ 0x180108ABC (atexit.c)
 */

__int64 *Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create()
{
  if ( (`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::`local static guard' & 1) == 0 )
  {
    Microsoft::WRL::Details::ModuleBase::module_ = (struct Microsoft::WRL::Details::ModuleBase *)&`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton;
    `Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::`local static guard' |= 1u;
    `Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton = (__int64)&Microsoft::WRL::Details::DefaultModule<5>::`vftable';
    atexit((void (__cdecl *)())`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::`dynamic atexit destructor for 'moduleSingleton'');
  }
  return &`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton;
}
