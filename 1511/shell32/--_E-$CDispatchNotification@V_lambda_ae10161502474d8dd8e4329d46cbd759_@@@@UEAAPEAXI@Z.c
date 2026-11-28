/*
 * XREFs of ??_E?$CDispatchNotification@V_lambda_ae10161502474d8dd8e4329d46cbd759_@@@@UEAAPEAXI@Z @ 0x1803CD680
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     sub_1803CCF34 @ 0x1803CCF34 (sub_1803CCF34.c)
 */

_DWORD *__fastcall CDispatchNotification<_lambda_ae10161502474d8dd8e4329d46cbd759_>::`vector deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  sub_1803CCF34((__int64)(lpMem + 4));
  lpMem[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
