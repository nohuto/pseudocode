/*
 * XREFs of ?GetDescription@CStorageSystemTypeCategorizer@@UEAAJPEAGI@Z @ 0x180207BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageSystemTypeCategorizer::GetDescription(
        CStorageSystemTypeCategorizer *this,
        unsigned __int16 *a2,
        int a3)
{
  LoadStringW(g_hinst, 0x3105u, a2, a3);
  return 0LL;
}
