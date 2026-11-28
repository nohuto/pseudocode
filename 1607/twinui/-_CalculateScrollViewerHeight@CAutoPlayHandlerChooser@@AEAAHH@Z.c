/*
 * XREFs of ?_CalculateScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAHH@Z @ 0x1802E4498
 * Callers:
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z @ 0x1802E41A4 (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::_CalculateScrollViewerHeight(CAutoPlayHandlerChooser *this)
{
  char v2; // di
  int v3; // ebx
  float v4; // xmm1_4
  int v5; // eax
  int v6; // eax

  v2 = 0;
  v3 = (*(__int64 (__fastcall **)(CAutoPlayHandlerChooser *))(*(_QWORD *)this + 192LL))(this);
  v4 = (float)(int)GetScaleFactorForDevice(1LL) / 100.0;
  if ( v3 > 5 )
  {
    v3 = 4;
    v2 = 1;
  }
  v5 = 60 * v3;
  if ( v2 )
    v6 = v5 + 40;
  else
    v6 = v5 + 30;
  if ( *((_DWORD *)this + 81) )
    v6 += 80;
  return (unsigned int)(int)(float)((float)v6 * v4);
}
