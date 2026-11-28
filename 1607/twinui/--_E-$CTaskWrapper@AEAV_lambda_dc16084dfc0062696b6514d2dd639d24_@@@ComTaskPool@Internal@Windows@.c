/*
 * XREFs of ??_E?$CTaskWrapper@AEAV_lambda_dc16084dfc0062696b6514d2dd639d24_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180355690
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_dc16084dfc0062696b6514d2dd639d24_::__lambda_dc16084dfc0062696b6514d2dd639d24_ @ 0x18035541C (_lambda_dc16084dfc0062696b6514d2dd639d24_--__lambda_dc16084dfc0062696b6514d2dd639d24_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_dc16084dfc0062696b6514d2dd639d24_ &>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_dc16084dfc0062696b6514d2dd639d24_::__lambda_dc16084dfc0062696b6514d2dd639d24_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
