/*
 * XREFs of ?_CalculateScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAHH@Z @ 0x1801DDFB8
 * Callers:
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z @ 0x1801DDCCC (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::_CalculateScrollViewerHeight(CAutoPlayHandlerChooser *this)
{
  char v2; // bl
  int v3; // edi
  float v4; // xmm1_4
  int v5; // eax

  v2 = 0;
  v3 = this->GetHandlerCount(this);
  v4 = (float)(int)GetScaleFactorForDevice(1LL) / 100.0;
  if ( v3 > 5 )
  {
    v3 = 4;
    v2 = 1;
  }
  v5 = (v2 != 0 ? 40 : 30) + 60 * v3 + 80;
  if ( !this->_fShowingHeaders )
    v5 = (v2 != 0 ? 40 : 30) + 60 * v3;
  return (unsigned int)(int)(float)((float)v5 * v4);
}
