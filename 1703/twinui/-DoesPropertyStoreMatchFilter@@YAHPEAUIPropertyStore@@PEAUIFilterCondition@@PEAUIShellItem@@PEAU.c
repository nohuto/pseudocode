/*
 * XREFs of ?DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAUIPropertyInfoProvider@@PEAUIQueryContinue@@@Z @ 0x18037EE64
 * Callers:
 *     ?DoesItemMatchViewFilter@CAppInstanceView@@UEAA_NPEAUIShellItem@@@Z @ 0x18037ED70 (-DoesItemMatchViewFilter@CAppInstanceView@@UEAA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x180381550 (-GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z.c)
 */

__int64 __fastcall DoesPropertyStoreMatchFilter(
        IPropertyStore *pps,
        IFilterCondition *pfc,
        IShellItem *psi,
        IPropertyInfoProvider *a4,
        ICondition *pc)
{
  IFilterCondition_vtbl *v5; // rax
  unsigned int v8; // ebx
  int v10; // eax
  tagCONDITIONEVALPROPS *v11; // r8
  unsigned __int8 v12; // cl
  int DoesItemMatchCondition; // eax
  unsigned int v14; // ecx
  tagCONDITIONEVALINFO ci; // [rsp+20h] [rbp-50h] BYREF
  int v17; // [rsp+98h] [rbp+28h] BYREF
  IPropertyInfoProvider *fMatch; // [rsp+A8h] [rbp+38h] BYREF

  fMatch = a4;
  v5 = pfc->__vftable;
  v8 = 0;
  LODWORD(fMatch) = 0;
  if ( v5->GetCondition(pfc, &pc) >= 0 )
  {
    memset_0(&ci.pc, 0, 0x40uLL);
    v10 = pfc->GetTypeFlags(pfc, (FC_FLAGS *)&v17);
    v12 = v17;
    ci.pps = pps;
    ci.ppip = 0LL;
    if ( v10 < 0 )
      v12 = 0;
    ci.psi = psi;
    ci.pqc = 0LL;
    ci.fFormat = (v12 >> 1) & 1;
    ci.pc = pc;
    DoesItemMatchCondition = GrepDoesItemMatchCondition(&ci, (int *)&fMatch, v11);
    v14 = (unsigned int)fMatch;
    if ( DoesItemMatchCondition < 0 )
      v14 = 0;
    v8 = v14;
    pc->Release(pc);
  }
  return v8;
}
