/*
 * XREFs of CoUninitialize_0 @ 0x180019C62
 * Callers:
 *     ?_CleanupCB@CRegistryChangeListener@@AEAAXXZ @ 0x18027C610 (-_CleanupCB@CRegistryChangeListener@@AEAAXXZ.c)
 *     ?s_RegistryChangeCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x18027C990 (-s_RegistryChangeCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall CoUninitialize_0()
{
  CoUninitialize();
}
