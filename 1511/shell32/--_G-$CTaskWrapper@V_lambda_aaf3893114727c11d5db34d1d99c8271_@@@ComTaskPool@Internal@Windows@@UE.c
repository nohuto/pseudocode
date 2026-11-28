/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_aaf3893114727c11d5db34d1d99c8271_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803E86A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     sub_1803E7DB0 @ 0x1803E7DB0 (sub_1803E7DB0.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_aaf3893114727c11d5db34d1d99c8271_>::`scalar deleting destructor'(
        _QWORD *lpMem,
        char a2)
{
  sub_1803E7DB0(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
