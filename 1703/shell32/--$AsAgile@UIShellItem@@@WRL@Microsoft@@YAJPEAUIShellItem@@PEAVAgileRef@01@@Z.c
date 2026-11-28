/*
 * XREFs of ??$AsAgile@UIShellItem@@@WRL@Microsoft@@YAJPEAUIShellItem@@PEAVAgileRef@01@@Z @ 0x18025032C
 * Callers:
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ @ 0x180252164 (-StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::AsAgile<IShellItem>(IUnknown *pUnk, IAgileReference **ppAgileReference)
{
  unsigned int v2; // ebx
  bool v4; // zf
  IAgileReference *v6; // rcx

  v2 = 0;
  v4 = pUnk == 0LL;
  v6 = *ppAgileReference;
  if ( v4 )
  {
    *ppAgileReference = 0LL;
    if ( v6 )
      ((void (__fastcall *)(IAgileReference *))v6->lpVtbl->Release)(v6);
  }
  else
  {
    if ( v6 )
    {
      *ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v6->lpVtbl->Release)(v6);
    }
    return (unsigned int)RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           pUnk,
                           ppAgileReference);
  }
  return v2;
}
