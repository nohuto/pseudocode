/*
 * XREFs of ?IsDefaultExtension@ExtensionInfoRegistry@Details@OneCoreContracts@@UEAAJPEA_N@Z @ 0x18022E3E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall OneCoreContracts::Details::ExtensionInfoRegistry::IsDefaultExtension(
        OneCoreContracts::Details::ExtensionInfoRegistry *this,
        bool *result)
{
  *result = this->m_extensionClass[0] == 0;
  return 0LL;
}
