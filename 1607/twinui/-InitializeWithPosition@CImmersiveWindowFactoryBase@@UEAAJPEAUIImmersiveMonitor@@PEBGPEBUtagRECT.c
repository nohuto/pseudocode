/*
 * XREFs of ?InitializeWithPosition@CImmersiveWindowFactoryBase@@UEAAJPEAUIImmersiveMonitor@@PEBGPEBUtagRECT@@@Z @ 0x1800DC060
 * Callers:
 *     <none>
 * Callees:
 *     ?v_Initialize@CImmersiveWindowFactory@@EEAAJPEAUIImmersiveMonitor@@PEBUtagRECT@@@Z @ 0x1800DDDC0 (-v_Initialize@CImmersiveWindowFactory@@EEAAJPEAUIImmersiveMonitor@@PEBUtagRECT@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

int __fastcall CImmersiveWindowFactoryBase::InitializeWithPosition(
        CImmersiveWindowFactoryBase *this,
        struct IImmersiveMonitor *a2,
        const unsigned __int16 *a3,
        const struct tagRECT *a4)
{
  __int64 v5; // r9
  int result; // eax
  CImmersiveWindowFactory *v9; // rcx
  int (*v10)(CImmersiveWindowFactory *__hidden, struct IImmersiveMonitor *, const struct tagRECT *); // rax

  v5 = -1LL;
  do
    ++v5;
  while ( a3[v5] );
  result = _AllocStringWorker<CTCoAllocPolicy>(this, a2, a3);
  if ( result >= 0 )
  {
    v9 = (CImmersiveWindowFactoryBase *)((char *)this - 48);
    v10 = *(int (**)(CImmersiveWindowFactory *__hidden, struct IImmersiveMonitor *, const struct tagRECT *))(*((_QWORD *)this - 6) + 72LL);
    if ( v10 == CImmersiveWindowFactory::v_Initialize )
      return CImmersiveWindowFactory::v_Initialize(v9, a2, a4);
    else
      return ((__int64 (__fastcall *)(CImmersiveWindowFactory *, struct IImmersiveMonitor *, const struct tagRECT *))v10)(
               v9,
               a2,
               a4);
  }
  return result;
}
