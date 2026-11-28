/*
 * XREFs of ??_G?$CDispatchNotification@V_lambda_f4295eaf4e2e43364b3ffc8306414c15_@@@@UEAAPEAXI@Z @ 0x1803CD700
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     sub_1803CCF84 @ 0x1803CCF84 (sub_1803CCF84.c)
 */

__int64 *__fastcall CDispatchNotification<_lambda_f4295eaf4e2e43364b3ffc8306414c15_>::`scalar deleting destructor'(
        __int64 *lpMem,
        char a2)
{
  sub_1803CCF84(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
