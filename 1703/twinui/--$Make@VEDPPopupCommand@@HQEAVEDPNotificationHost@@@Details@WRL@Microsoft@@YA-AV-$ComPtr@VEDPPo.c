/*
 * XREFs of ??$Make@VEDPPopupCommand@@HQEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEDPPopupCommand@@@12@$$QEAH$$QEBQEAVEDPNotificationHost@@@Z @ 0x1803D612C
 * Callers:
 *     ?_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z @ 0x1803D6D84 (-_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1801878AC (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0EDPPopupCommand@@QEAA@IPEAUIPopupCommandHandler@@@Z @ 0x1803D6368 (--0EDPPopupCommand@@QEAA@IPEAUIPopupCommandHandler@@@Z.c)
 */

Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *__fastcall Microsoft::WRL::Details::Make<EDPPopupCommand,int,EDPNotificationHost * const>(
        Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *result,
        unsigned int *arg1,
        EDPNotificationHost *const *arg2)
{
  EDPPopupCommand *v6; // rax
  CSimpleTempAppVisual *v7; // rax

  result->ptr_ = 0LL;
  v6 = (EDPPopupCommand *)operator new(0x20uLL, &std::nothrow);
  if ( v6 )
  {
    EDPPopupCommand::EDPPopupCommand(
      v6,
      *arg1,
      (IPopupCommandHandler *)((__int64)&(*arg2)->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPopupCommandHandler,Microsoft::WRL::Details::Nil>,1,0> & -(__int64)(*arg2 != 0LL)));
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(result, v7);
  }
  return result;
}
