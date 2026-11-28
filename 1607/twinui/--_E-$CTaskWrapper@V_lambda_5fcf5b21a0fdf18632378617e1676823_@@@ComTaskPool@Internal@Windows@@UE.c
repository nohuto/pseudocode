/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_5fcf5b21a0fdf18632378617e1676823_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180453610
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5fcf5b21a0fdf18632378617e1676823_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
