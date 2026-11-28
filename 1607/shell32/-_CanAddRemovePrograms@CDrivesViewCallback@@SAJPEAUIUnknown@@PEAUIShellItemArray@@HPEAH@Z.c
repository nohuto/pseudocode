/*
 * XREFs of ?_CanAddRemovePrograms@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1804657A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDrivesViewCallback::_CanAddRemovePrograms(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        int *a4)
{
  *a4 = (unsigned int)SHWindowsPolicy(&POLID_NoProgramsCPL) != 0 ? 2 : 0;
  return 0LL;
}
