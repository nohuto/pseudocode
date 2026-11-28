/*
 * XREFs of ?v_LoadResource@CCanonicalNameResourceGuard@CFolderTypeDescription@@MEAAJXZ @ 0x1800443E0
 * Callers:
 *     ?GetCanonicalName@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x180043910 (-GetCanonicalName@CFolderTypeDescription@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderTypeDescription::CCanonicalNameResourceGuard::v_LoadResource(CFolderTypeDescription **this)
{
  return CFolderTypeDescription::_EnsureCanonicalName(this[2]);
}
