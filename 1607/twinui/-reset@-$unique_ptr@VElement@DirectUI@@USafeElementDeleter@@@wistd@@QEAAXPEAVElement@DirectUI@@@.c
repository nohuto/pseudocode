/*
 * XREFs of ?reset@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@Z @ 0x180482514
 * Callers:
 *     ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x18048121C (-EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 *     ?HideApplicationImpl@ComponentUIHostedAppFrame@@AEAAJ_N@Z @ 0x1804816E4 (-HideApplicationImpl@ComponentUIHostedAppFrame@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_Delete@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ @ 0x180482424 (-_Delete@-$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ.c)
 */

int __fastcall wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::reset(DirectUI::Element **a1)
{
  int result; // eax

  if ( *a1 )
  {
    result = wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::_Delete(a1);
    *a1 = 0LL;
  }
  return result;
}
