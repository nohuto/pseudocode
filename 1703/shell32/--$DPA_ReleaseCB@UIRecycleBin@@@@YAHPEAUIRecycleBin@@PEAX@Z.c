/*
 * XREFs of ??$DPA_ReleaseCB@UIRecycleBin@@@@YAHPEAUIRecycleBin@@PEAX@Z @ 0x1800BA010
 * Callers:
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 * Callees:
 *     ?Release@CRecycleBinBase@@UEAAKXZ @ 0x180055960 (-Release@CRecycleBinBase@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DPA_ReleaseCB<IRecycleBin>(CRecycleBinBase *p, void *pData)
{
  void (*v2)(void); // rax

  if ( p )
  {
    v2 = *(void (**)(void))(*(_QWORD *)p + 16LL);
    if ( (char *)v2 == (char *)CRecycleBinBase::Release )
      CRecycleBinBase::Release(p);
    else
      v2();
  }
  return 1LL;
}
