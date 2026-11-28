/*
 * XREFs of ?IsTestExtension@ExtensionInfoRegistry@Details@OneCoreContracts@@UEAAJPEA_N@Z @ 0x180211810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall OneCoreContracts::Details::ExtensionInfoRegistry::IsTestExtension(
        OneCoreContracts::Details::ExtensionInfoRegistry *this,
        bool *result)
{
  *result = this->m_isTestExtension == 1;
  return 0LL;
}
