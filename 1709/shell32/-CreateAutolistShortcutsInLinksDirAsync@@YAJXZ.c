/*
 * XREFs of ?CreateAutolistShortcutsInLinksDirAsync@@YAJXZ @ 0x180294260
 * Callers:
 *     ?CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180293F50 (-CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?Execute@CRestoreFavoriteLinksExecute@@UEAAJXZ @ 0x180294730 (-Execute@CRestoreFavoriteLinksExecute@@UEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 */

__int64 CreateAutolistShortcutsInLinksDirAsync(void)
{
  BOOL v0; // eax
  unsigned int v1; // ecx

  v0 = SHCreateThread(
         (LPTHREAD_START_ROUTINE)lambda_4eff7979cfef6235f52dec587054ba8f_::_lambda_invoker_cdecl_,
         0LL,
         8u,
         0LL);
  v1 = 0;
  if ( !v0 )
    return (unsigned int)ResultFromKnownLastError();
  return v1;
}
