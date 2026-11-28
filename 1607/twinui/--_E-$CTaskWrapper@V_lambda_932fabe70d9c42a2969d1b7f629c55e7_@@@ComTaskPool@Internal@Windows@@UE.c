/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_932fabe70d9c42a2969d1b7f629c55e7_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801A6990
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_932fabe70d9c42a2969d1b7f629c55e7_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
