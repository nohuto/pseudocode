/*
 * XREFs of ?s_GetWindowAfter@CZOrderManager@@CAPEAUHWND__@@PEAU2@@Z @ 0x18000FB8C
 * Callers:
 *     ?_FixZOrder@CZOrderManager@@AEAAJ_N@Z @ 0x180075F14 (-_FixZOrder@CZOrderManager@@AEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CZOrderManager::s_GetWindowAfter(HWND a1)
{
  HWND Window; // rbx

  Window = GetWindow(a1, 2u);
  if ( !Window || Window == GetShellWindow() )
    return 1LL;
  return (__int64)Window;
}
