/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_efd0a2201cba9b434f5cd15cf706417f_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180534280
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ @ 0x18006B524 (-InternalRelease@-$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_efd0a2201cba9b434f5cd15cf706417f_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
