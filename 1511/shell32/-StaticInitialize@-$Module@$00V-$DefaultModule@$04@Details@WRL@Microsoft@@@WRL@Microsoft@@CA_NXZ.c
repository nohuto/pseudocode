/*
 * XREFs of ?StaticInitialize@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@CA_NXZ @ 0x1800C4CE4
 * Callers:
 *     sub_180001030 @ 0x180001030 (sub_180001030.c)
 * Callees:
 *     atexit @ 0x18016635C (atexit.c)
 */

bool Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::StaticInitialize()
{
  if ( (`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::`local static guard' & 1) == 0 )
  {
    Microsoft::WRL::Details::ModuleBase::module_ = (struct Microsoft::WRL::Details::ModuleBase *)&`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::module;
    `Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::`local static guard' |= 1u;
    `Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::module = &Microsoft::WRL::Details::DefaultModule<5>::`vftable';
    atexit(`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::`dynamic atexit destructor for 'module'');
  }
  return &`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::module != 0LL;
}
