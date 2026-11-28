/*
 * XREFs of _dynamic_initializer_for__Microsoft::WRL::Module_1_Microsoft::WRL::Details::DefaultModule_5___::isInitialized__ @ 0x180001090
 * Callers:
 *     <none>
 * Callees:
 *     ?StaticInitialize@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@CA_NXZ @ 0x1800BE814 (-StaticInitialize@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@CA_NXZ.c)
 */

bool dynamic_initializer_for__Microsoft::WRL::Module_1_Microsoft::WRL::Details::DefaultModule_5___::isInitialized__()
{
  bool result; // al

  result = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::StaticInitialize();
  Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::isInitialized = result;
  return result;
}
