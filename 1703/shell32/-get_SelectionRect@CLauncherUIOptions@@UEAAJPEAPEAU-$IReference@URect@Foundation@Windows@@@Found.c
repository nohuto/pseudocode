/*
 * XREFs of ?get_SelectionRect@CLauncherUIOptions@@UEAAJPEAPEAU?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x18025B200
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180004AA0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CLauncherUIOptions::get_SelectionRect(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx

  *a2 = 0LL;
  v2 = (_QWORD *)(a1 + 80);
  if ( *(_QWORD *)(a1 + 80) )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(a1 + 80));
    *a2 = *v2;
  }
  return 0LL;
}
