/*
 * XREFs of ?Revoke@GlobalInterfaceTable@@SAXK@Z @ 0x18018D778
 * Callers:
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180056370 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x1800566BC (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x1800B06C8 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 * Callees:
 *     ?s_Retrieve@GlobalInterfaceTable@@CAJXZ @ 0x1800B0748 (-s_Retrieve@GlobalInterfaceTable@@CAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall GlobalInterfaceTable::Revoke(unsigned int dwCookie)
{
  if ( dwCookie )
  {
    if ( (int)GlobalInterfaceTable::s_Retrieve() >= 0 )
      GlobalInterfaceTable::s_pGlobalInterfaceTable->RevokeInterfaceFromGlobal(
        GlobalInterfaceTable::s_pGlobalInterfaceTable,
        dwCookie);
  }
}
