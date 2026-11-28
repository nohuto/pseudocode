/*
 * XREFs of ?GetAppInfoEnumerator@CAppResolverDataLayer@@UEAAJPEAPEAUIAppInfoEnumerator@@@Z @ 0x1800A5D80
 * Callers:
 *     ?GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800F73E0 (-GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppResolverDataLayer::GetAppInfoEnumerator(
        CAppResolverDataLayer *this,
        struct IAppInfoEnumerator **a2)
{
  return Microsoft::WRL::Details::MakeAndInitialize<CAppInfoEnumerator,IAppInfoEnumerator,CCacheInstance * const &>(
           a2,
           (char *)this + 16);
}
