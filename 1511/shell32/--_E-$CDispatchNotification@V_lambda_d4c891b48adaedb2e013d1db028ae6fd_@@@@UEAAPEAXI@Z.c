/*
 * XREFs of ??_E?$CDispatchNotification@V_lambda_d4c891b48adaedb2e013d1db028ae6fd_@@@@UEAAPEAXI@Z @ 0x1803CD6C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     sub_1803CCF5C @ 0x1803CCF5C (sub_1803CCF5C.c)
 */

__int64 *__fastcall CDispatchNotification<_lambda_d4c891b48adaedb2e013d1db028ae6fd_>::`vector deleting destructor'(
        __int64 *lpMem,
        char a2)
{
  sub_1803CCF5C(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
