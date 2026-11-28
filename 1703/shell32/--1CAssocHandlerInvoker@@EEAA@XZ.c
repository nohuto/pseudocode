/*
 * XREFs of ??1CAssocHandlerInvoker@@EEAA@XZ @ 0x18023FAB0
 * Callers:
 *     ??_ECAssocHandlerInvoker@@EEAAPEAXI@Z @ 0x18023FD30 (--_ECAssocHandlerInvoker@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CAssocHandlerInvoker::~CAssocHandlerInvoker(CAssocHandlerInvoker *this)
{
  HMENU v2; // rcx

  *(_QWORD *)this = &CAssocHandlerInvoker::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CAssocHandlerInvoker::`vftable'{for `IAssocHandlerInvoker'};
  v2 = (HMENU)*((_QWORD *)this + 6);
  if ( v2 )
    DestroyMenu(v2);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 4);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 1);
}
