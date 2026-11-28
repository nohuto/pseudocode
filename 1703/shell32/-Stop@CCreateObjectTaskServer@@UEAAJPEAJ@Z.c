/*
 * XREFs of ?Stop@CCreateObjectTaskServer@@UEAAJPEAJ@Z @ 0x180013970
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CCreateObjectTaskServer::Stop(LPUNKNOWN pUnk, int *a2)
{
  *a2 = 0;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&pUnk[4]);
  if ( LODWORD(pUnk[3].lpVtbl) )
  {
    CoDisconnectObject(pUnk, 0);
    CoRevokeClassObject((DWORD)pUnk[3].lpVtbl);
    LODWORD(pUnk[3].lpVtbl) = 0;
  }
  return 0LL;
}
