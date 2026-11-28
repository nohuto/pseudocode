/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_10be4feeeff633dec7cce82e678a77d0_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18040DB10
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _lambda_55bf6802bd4e9b1193c889a8f208b8c5_::__lambda_55bf6802bd4e9b1193c889a8f208b8c5_ @ 0x18040D28C (_lambda_55bf6802bd4e9b1193c889a8f208b8c5_--__lambda_55bf6802bd4e9b1193c889a8f208b8c5_.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_10be4feeeff633dec7cce82e678a77d0_>::`vector deleting destructor'(
        _QWORD *lpMem,
        char a2)
{
  lambda_55bf6802bd4e9b1193c889a8f208b8c5_::__lambda_55bf6802bd4e9b1193c889a8f208b8c5_(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
