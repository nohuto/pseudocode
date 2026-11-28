/*
 * XREFs of ?UnsubscribeFromServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180404D10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CLayoutManager::UnsubscribeFromServices(CLayoutManager *this, struct IServiceProvider *a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 9);
  *((_DWORD *)this + 17) = 0;
  return 0LL;
}
