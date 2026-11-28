/*
 * XREFs of ??$Make@VCShareCharmSQMWriter@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCShareCharmSQMWriter@@@12@XZ @ 0x18040D998
 * Callers:
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x1804117F0 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1801878AC (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CShareCharmSQMWriter@@QEAA@XZ @ 0x1803ED6D0 (--0CShareCharmSQMWriter@@QEAA@XZ.c)
 */

Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *__fastcall Microsoft::WRL::Details::Make<CShareCharmSQMWriter>(
        Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *result)
{
  CShareCharmSQMWriter *v2; // rax
  CSimpleTempAppVisual *v3; // rax

  result->ptr_ = 0LL;
  v2 = (CShareCharmSQMWriter *)operator new(0x188uLL, &std::nothrow);
  if ( v2 )
  {
    CShareCharmSQMWriter::CShareCharmSQMWriter(v2);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(result, v3);
  }
  return result;
}
