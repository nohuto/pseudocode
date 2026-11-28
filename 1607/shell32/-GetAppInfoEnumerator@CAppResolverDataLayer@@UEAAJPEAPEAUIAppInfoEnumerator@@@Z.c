/*
 * XREFs of ?GetAppInfoEnumerator@CAppResolverDataLayer@@UEAAJPEAPEAUIAppInfoEnumerator@@@Z @ 0x1800FAF80
 * Callers:
 *     ?GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800EFCC0 (-GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppResolverDataLayer::GetAppInfoEnumerator(
        volatile signed __int32 **this,
        struct IAppInfoEnumerator **a2)
{
  return Microsoft::WRL::Details::MakeAndInitialize<CAppInfoEnumerator,IAppInfoEnumerator,CCacheInstance * const &>(
           a2,
           this + 2);
}
