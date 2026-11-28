/*
 * XREFs of ?Revoke@GlobalInterfaceTable@@SAXK@Z @ 0x18017DC10
 * Callers:
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x18002F26C (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x1801436B0 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?s_Retrieve@GlobalInterfaceTable@@CAJXZ @ 0x18017DC48 (-s_Retrieve@GlobalInterfaceTable@@CAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall GlobalInterfaceTable::Revoke(unsigned int a1)
{
  if ( a1 )
  {
    if ( (int)GlobalInterfaceTable::s_Retrieve() >= 0 )
      ((void (__fastcall *)(struct IGlobalInterfaceTable *, _QWORD))GlobalInterfaceTable::s_pGlobalInterfaceTable->lpVtbl[1].AddRef)(
        GlobalInterfaceTable::s_pGlobalInterfaceTable,
        a1);
  }
}
