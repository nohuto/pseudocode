/*
 * XREFs of ?get_InvocationPoint@CLauncherUIOptions@@UEAAJPEAPEAU?$IReference@UPoint@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x180258530
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180061810 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CLauncherUIOptions::get_InvocationPoint(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx

  *a2 = 0LL;
  v2 = (_QWORD *)(a1 + 88);
  if ( *(_QWORD *)(a1 + 88) )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(a1 + 88));
    *a2 = *v2;
  }
  return 0LL;
}
