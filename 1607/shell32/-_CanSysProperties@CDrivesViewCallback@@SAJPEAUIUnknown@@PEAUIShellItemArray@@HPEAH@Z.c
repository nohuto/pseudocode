/*
 * XREFs of ?_CanSysProperties@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1804658F0
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x1800FB3A0 (SHRestricted.c)
 */

__int64 __fastcall CDrivesViewCallback::_CanSysProperties(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        int *a4)
{
  *a4 = SHRestricted(REST_MYCOMPNOPROP) != 0 ? 2 : 0;
  return 0LL;
}
