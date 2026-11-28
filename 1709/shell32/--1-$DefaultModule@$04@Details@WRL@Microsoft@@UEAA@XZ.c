/*
 * XREFs of ??1?$DefaultModule@$04@Details@WRL@Microsoft@@UEAA@XZ @ 0x180076478
 * Callers:
 *     ??__FmoduleSingleton@?1??Create@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$04@Details@23@XZ@YAXXZ @ 0x1801206F0 (--__FmoduleSingleton@-1--Create@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Mic.c)
 *     ??_G?$DefaultModule@$04@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18019C4F0 (--_G-$DefaultModule@$04@Details@WRL@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z @ 0x1800764B0 (-TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z.c)
 */

bool __fastcall Microsoft::WRL::Details::DefaultModule<5>::~DefaultModule<5>(
        Microsoft::WRL::Details *a1,
        struct Microsoft::WRL::Details::ModuleBase *a2,
        const unsigned __int16 *a3,
        bool a4)
{
  bool result; // al

  LOBYTE(a3) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::Details::DefaultModule<5>::`vftable';
  result = Microsoft::WRL::Details::TerminateMap(a1, a2, a3, a4);
  Microsoft::WRL::Details::ModuleBase::module_ = 0LL;
  Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::isInitialized = 0;
  return result;
}
