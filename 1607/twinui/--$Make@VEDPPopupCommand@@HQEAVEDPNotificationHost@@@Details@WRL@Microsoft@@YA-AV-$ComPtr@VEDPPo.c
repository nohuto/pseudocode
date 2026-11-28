/*
 * XREFs of ??$Make@VEDPPopupCommand@@HQEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEDPPopupCommand@@@12@$$QEAH$$QEBQEAVEDPNotificationHost@@@Z @ 0x1804BDE64
 * Callers:
 *     ?_CreateDialog@EDPNotificationHost@@AEAAJPEBGW4EDP_POLICY_RESULT@@0@Z @ 0x1804BE9E8 (-_CreateDialog@EDPNotificationHost@@AEAAJPEBGW4EDP_POLICY_RESULT@@0@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x180272A7C (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0EDPPopupCommand@@QEAA@IPEAUIPopupCommandHandler@@@Z @ 0x1804BE040 (--0EDPPopupCommand@@QEAA@IPEAUIPopupCommandHandler@@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<EDPPopupCommand,int,EDPNotificationHost * const>(
        __int64 *a1,
        unsigned int *a2,
        _QWORD *a3)
{
  struct IPopupCommandHandler *v3; // rbx
  EDPPopupCommand *v7; // rax
  EDPPopupCommand *v8; // rax

  v3 = 0LL;
  *a1 = 0LL;
  v7 = (EDPPopupCommand *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    if ( *a3 )
      v3 = (struct IPopupCommandHandler *)(*a3 + 96LL);
    v8 = EDPPopupCommand::EDPPopupCommand(v7, *a2, v3);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(a1, (__int64)v8);
  }
  return a1;
}
