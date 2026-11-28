/*
 * XREFs of ?DismissViewForDrag@CPPIAllUpViewHost@@UEAAXXZ @ 0x180427E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPPIAllUpViewHost::DismissViewForDrag(_RTL_CRITICAL_SECTION *this)
{
  CMultitaskingViewHostBase<IPPIAllUpViewHost>::DismissView(this - 3);
}
