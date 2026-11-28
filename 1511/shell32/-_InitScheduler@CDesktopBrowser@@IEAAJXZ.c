/*
 * XREFs of ?_InitScheduler@CDesktopBrowser@@IEAAJXZ @ 0x180076454
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180075740 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_AddDesktopTask@CDesktopBrowser@@IEAAJPEAUIRunnableTask@@K@Z @ 0x1800763EC (-_AddDesktopTask@CDesktopBrowser@@IEAAJPEAUIRunnableTask@@K@Z.c)
 *     ?_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1804A9438 (-_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDesktopBrowser::_InitScheduler(CDesktopBrowser *this)
{
  LPVOID *ppv; // rcx
  HRESULT result; // eax

  ppv = (LPVOID *)((char *)this + 728);
  result = 0;
  if ( !*ppv )
    return CoCreateInstance(&CLSID_SharedTaskScheduler, 0LL, 3u, &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, ppv);
  return result;
}
