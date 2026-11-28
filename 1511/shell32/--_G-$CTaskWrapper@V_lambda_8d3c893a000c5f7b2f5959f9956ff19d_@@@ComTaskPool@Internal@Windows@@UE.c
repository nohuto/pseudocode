/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_8d3c893a000c5f7b2f5959f9956ff19d_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180455FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     sub_180455B84 @ 0x180455B84 (sub_180455B84.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8d3c893a000c5f7b2f5959f9956ff19d_>::`scalar deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  sub_180455B84((__int64)(lpMem + 4));
  lpMem[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
