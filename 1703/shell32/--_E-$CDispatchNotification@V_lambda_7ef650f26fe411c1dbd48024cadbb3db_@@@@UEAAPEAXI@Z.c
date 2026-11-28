/*
 * XREFs of ??_E?$CDispatchNotification@V_lambda_7ef650f26fe411c1dbd48024cadbb3db_@@@@UEAAPEAXI@Z @ 0x180363D10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 *__fastcall CDispatchNotification<_lambda_7ef650f26fe411c1dbd48024cadbb3db_>::`vector deleting destructor'(
        __int64 *lpMem,
        char a2)
{
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(lpMem + 4);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
