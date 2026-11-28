/*
 * XREFs of ?get_FallbackUri@CLauncherOptions@@UEAAJPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1802A63D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CLauncherOptions::get_FallbackUri(
        CLauncherOptions *this,
        struct Windows::Foundation::IUriRuntimeClass **a2)
{
  struct Windows::Foundation::IUriRuntimeClass **v2; // rbx

  *a2 = 0LL;
  v2 = (struct Windows::Foundation::IUriRuntimeClass **)((char *)this + 160);
  if ( *((_QWORD *)this + 20) )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((_QWORD *)this + 20);
    *a2 = *v2;
  }
  return 0LL;
}
