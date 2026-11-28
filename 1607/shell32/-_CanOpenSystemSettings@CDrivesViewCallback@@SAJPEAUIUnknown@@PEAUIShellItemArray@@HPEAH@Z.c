/*
 * XREFs of ?_CanOpenSystemSettings@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1804658C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSystemSettingsEnabled@@YA_NXZ @ 0x1804652C4 (-IsSystemSettingsEnabled@@YA_NXZ.c)
 */

__int64 __fastcall CDrivesViewCallback::_CanOpenSystemSettings(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        int *a4)
{
  *a4 = IsSystemSettingsEnabled() == 0 ? 2 : 0;
  return 0LL;
}
