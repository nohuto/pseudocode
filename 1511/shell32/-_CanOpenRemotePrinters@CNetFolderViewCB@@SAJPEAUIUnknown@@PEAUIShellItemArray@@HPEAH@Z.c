/*
 * XREFs of ?_CanOpenRemotePrinters@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18046BA20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNetFolderViewCB::_CanOpenRemotePrinters(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        int *a4)
{
  struct IUnknownVtbl *lpVtbl; // rax
  int v5; // ecx
  __int64 result; // rax

  *a4 = 2;
  lpVtbl = a1[10].lpVtbl;
  v5 = *a4;
  if ( LODWORD(lpVtbl[7].Release) == 2 )
    v5 = 0;
  result = 0LL;
  *a4 = v5;
  return result;
}
