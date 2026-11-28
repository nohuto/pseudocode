/*
 * XREFs of ??$DPA_ReleaseCB@UIRecycleBin@@@@YAHPEAUIRecycleBin@@PEAX@Z @ 0x1800642E0
 * Callers:
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 * Callees:
 *     ?Release@CRecycleBinBase@@UEAAKXZ @ 0x1800A87D0 (-Release@CRecycleBinBase@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
