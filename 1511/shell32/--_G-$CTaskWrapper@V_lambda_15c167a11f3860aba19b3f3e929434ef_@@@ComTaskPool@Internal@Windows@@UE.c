/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_15c167a11f3860aba19b3f3e929434ef_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803CD7C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     sub_1803CCE88 @ 0x1803CCE88 (sub_1803CCE88.c)
 */

__int64 *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_15c167a11f3860aba19b3f3e929434ef_>::`scalar deleting destructor'(
        __int64 *lpMem,
        char a2)
{
  sub_1803CCE88(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
