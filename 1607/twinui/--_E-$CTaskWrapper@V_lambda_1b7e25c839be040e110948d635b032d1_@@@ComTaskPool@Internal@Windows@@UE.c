/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_1b7e25c839be040e110948d635b032d1_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18053BAF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x1804EB388 (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1b7e25c839be040e110948d635b032d1_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease((volatile int **)(a1 + 32));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
