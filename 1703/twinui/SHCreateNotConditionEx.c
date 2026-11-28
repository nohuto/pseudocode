/*
 * XREFs of SHCreateNotConditionEx @ 0x1803A4ECC
 * Callers:
 *     ?_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A3440 (-_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHCreateNotConditionEx(ICondition *pcSub, IConditionFactory2 *pcf, ICondition2 *ppv, void **a4)
{
  ICondition_vtbl *v4; // rax
  int v7; // ebx
  void *pv; // [rsp+40h] [rbp+8h] BYREF
  ICondition2 *pcondSub; // [rsp+50h] [rbp+18h] BYREF

  pcondSub = ppv;
  v4 = pcSub->__vftable;
  pv = 0LL;
  v7 = v4->QueryInterface(pcSub, &GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7, (void **)&pcondSub);
  if ( v7 >= 0 )
  {
    v7 = pcf->CreateNegation(
           pcf,
           (ICondition *)pcondSub,
           CONDITION_CREATION_DEFAULT,
           &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           &pv);
    pcondSub->Release(pcondSub);
  }
  *a4 = pv;
  return (unsigned int)v7;
}
