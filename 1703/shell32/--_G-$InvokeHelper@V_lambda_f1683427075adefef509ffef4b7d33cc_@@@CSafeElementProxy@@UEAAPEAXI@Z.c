/*
 * XREFs of ??_G?$InvokeHelper@V_lambda_f1683427075adefef509ffef4b7d33cc_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x1803E1C40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1803E3EF8 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void *__fastcall CSafeElementProxy::InvokeHelper<_lambda_f1683427075adefef509ffef4b7d33cc_>::`scalar deleting destructor'(
        void *lpMem,
        char a2)
{
  *(_QWORD *)lpMem = &off_18051CE90;
  CSafeElementProxy::Release(*((CSafeElementProxy **)lpMem + 15));
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)lpMem + 14);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)lpMem + 13);
  *(_QWORD *)lpMem = &ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
