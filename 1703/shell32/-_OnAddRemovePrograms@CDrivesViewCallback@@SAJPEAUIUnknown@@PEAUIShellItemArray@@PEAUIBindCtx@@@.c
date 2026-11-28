/*
 * XREFs of ?_OnAddRemovePrograms@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803D62E0
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteW @ 0x1800FAC90 (ShellExecuteW.c)
 */

__int64 __fastcall CDrivesViewCallback::_OnAddRemovePrograms(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  ShellExecuteW(0LL, 0LL, L"ms-settings:appsfeatures", 0LL, 0LL, 1);
  return 0LL;
}
