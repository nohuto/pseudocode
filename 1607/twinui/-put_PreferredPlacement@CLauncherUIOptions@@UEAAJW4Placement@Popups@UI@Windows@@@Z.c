/*
 * XREFs of ?put_PreferredPlacement@CLauncherUIOptions@@UEAAJW4Placement@Popups@UI@Windows@@@Z @ 0x1801DDC20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIOptions::put_PreferredPlacement(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 80) = a2;
  return 0LL;
}
