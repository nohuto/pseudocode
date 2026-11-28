/*
 * XREFs of ??_E?$CDispatchNotification@V_lambda_b62b57cb627ecc77a35b5e251ce4857a_@@@@UEAAPEAXI@Z @ 0x180362970
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 *__fastcall CDispatchNotification<_lambda_b62b57cb627ecc77a35b5e251ce4857a_>::`vector deleting destructor'(
        __int64 *lpMem,
        char a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(lpMem + 5);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(lpMem + 4);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
