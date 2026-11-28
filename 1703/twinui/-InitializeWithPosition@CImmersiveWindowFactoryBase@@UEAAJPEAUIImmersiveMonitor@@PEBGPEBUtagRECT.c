/*
 * XREFs of ?InitializeWithPosition@CImmersiveWindowFactoryBase@@UEAAJPEAUIImmersiveMonitor@@PEBGPEBUtagRECT@@@Z @ 0x180023F20
 * Callers:
 *     <none>
 * Callees:
 *     ?v_Initialize@CImmersiveWindowFactory@@EEAAJPEAUIImmersiveMonitor@@PEBUtagRECT@@@Z @ 0x180024180 (-v_Initialize@CImmersiveWindowFactory@@EEAAJPEAUIImmersiveMonitor@@PEBUtagRECT@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CImmersiveWindowFactoryBase::InitializeWithPosition(
        CImmersiveWindowFactoryBase *this,
        IImmersiveMonitor *pMonitor,
        const wchar_t *pszAppID,
        const tagRECT *prcAppPosition)
{
  unsigned __int64 v5; // r9
  HRESULT result; // eax
  CImmersiveWindowFactory *p_top; // rcx
  HRESULT (__fastcall *v10)(CImmersiveWindowFactory *, IImmersiveMonitor *, const tagRECT *); // rax
  unsigned __int64 v11; // [rsp+20h] [rbp-18h]

  v5 = -1LL;
  do
    ++v5;
  while ( pszAppID[v5] );
  result = _AllocStringWorker<CTCoAllocPolicy>(
             this,
             (unsigned int)pMonitor,
             pszAppID,
             v5,
             v11,
             (wchar_t **)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv>,Microsoft::WRL::Details::Nil>,1,0>);
  if ( result >= 0 )
  {
    p_top = (CImmersiveWindowFactory *)&this[-1]._rcAppWindow.top;
    v10 = *(HRESULT (__fastcall **)(CImmersiveWindowFactory *, IImmersiveMonitor *, const tagRECT *))(*(_QWORD *)&this[-1]._rcAppWindow.top + 72LL);
    if ( v10 == CImmersiveWindowFactory::v_Initialize )
      return CImmersiveWindowFactory::v_Initialize(p_top, pMonitor, prcAppPosition);
    else
      return v10(p_top, pMonitor, prcAppPosition);
  }
  return result;
}
