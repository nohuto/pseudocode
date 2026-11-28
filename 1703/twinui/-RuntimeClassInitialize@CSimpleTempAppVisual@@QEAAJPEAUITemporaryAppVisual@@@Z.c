/*
 * XREFs of ?RuntimeClassInitialize@CSimpleTempAppVisual@@QEAAJPEAUITemporaryAppVisual@@@Z @ 0x1804E9A60
 * Callers:
 *     ??$MakeAndInitialize@VCSimpleTempAppVisual@@V1@AEAPEAUITemporaryAppVisual@@@Details@WRL@Microsoft@@YAJPEAPEAVCSimpleTempAppVisual@@AEAPEAUITemporaryAppVisual@@@Z @ 0x1804E94E8 (--$MakeAndInitialize@VCSimpleTempAppVisual@@V1@AEAPEAUITemporaryAppVisual@@@Details@WRL@Microsof.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSimpleTempAppVisual::RuntimeClassInitialize(
        CSimpleTempAppVisual *this,
        ITemporaryAppVisual *pVisualSource)
{
  TEMPORARY_APP_VISUAL_TYPE v4; // eax
  HWND__ *v5; // rsi
  HWND__ *v6; // rax
  bool v7; // zf

  pVisualSource->GetVisualRect(pVisualSource, ALRT_WINDOW, &this->_rcWindowVisual);
  pVisualSource->GetVisualRect(pVisualSource, ALRT_LAYOUT, &this->_rcLayoutVisual);
  v4 = pVisualSource->GetVisualType(pVisualSource);
  v5 = 0LL;
  this->_appVisualType = v4;
  if ( v4 == TAVT_BACKGROUND )
    v6 = 0LL;
  else
    v6 = pVisualSource->GetTargetHWND(pVisualSource);
  v7 = this->_appVisualType == TAVT_DROPFEEDBACK;
  this->_hwndTarget = v6;
  if ( !v7 )
    v5 = pVisualSource->GetVisualHWND(pVisualSource);
  this->_hwndVisual = v5;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spView);
  pVisualSource->GetView(pVisualSource, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&this->_spView);
  return 0LL;
}
