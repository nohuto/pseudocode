/*
 * XREFs of ??1?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAA@XZ @ 0x180012678
 * Callers:
 *     ??__FmoduleSingleton@?1??Create@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$04@Details@23@XZ@YAXXZ @ 0x180142470 (--__FmoduleSingleton@-1--Create@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Mic.c)
 *     ??_G?$DefaultModule@$04@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18018B610 (--_G-$DefaultModule@$04@Details@WRL@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z @ 0x1800126C8 (-TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z.c)
 */

void __fastcall Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::~Module<1,Microsoft::WRL::Details::DefaultModule<5>>(
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5> > *this,
        const wchar_t *a2,
        bool a3)
{
  this->__vftable = (Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5> >_vtbl *)Microsoft::WRL::Details::DefaultModule<5>::`vftable';
  Microsoft::WRL::Details::TerminateMap(this, a2, a3);
  Microsoft::WRL::Details::ModuleBase::module_ = 0LL;
  Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::isInitialized = 0;
}
