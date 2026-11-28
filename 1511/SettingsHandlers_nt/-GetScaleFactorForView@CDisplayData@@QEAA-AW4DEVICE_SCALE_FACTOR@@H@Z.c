/*
 * XREFs of ?GetScaleFactorForView@CDisplayData@@QEAA?AW4DEVICE_SCALE_FACTOR@@H@Z @ 0x1800D3DA4
 * Callers:
 *     ?ApplyDpiChange@CDisplayData@@QEAAJHJ@Z @ 0x1800D31FC (-ApplyDpiChange@CDisplayData@@QEAAJHJ@Z.c)
 *     ?_FlashText@CMonitorElement@DataModel@SystemSettings@@AEAAXPEAUHWND__@@PEBG@Z @ 0x1800DB7E0 (-_FlashText@CMonitorElement@DataModel@SystemSettings@@AEAAXPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     ?GetDpiOverrideRange@CDisplayData@@QEAAJHPEAU_DPI_OVERRIDE_RANGE@@@Z @ 0x1800D3C8C (-GetDpiOverrideRange@CDisplayData@@QEAAJHPEAU_DPI_OVERRIDE_RANGE@@@Z.c)
 */

__int64 __fastcall CDisplayData::GetScaleFactorForView(CDisplayData *this, int a2)
{
  unsigned int v2; // ebx
  int v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+24h] [rbp-14h]

  v2 = 100;
  if ( (int)CDisplayData::GetDpiOverrideRange(this, a2, (struct _DPI_OVERRIDE_RANGE *)&v4) >= 0 && v5 - v4 < 12 )
    return (unsigned int)DesktopScaleFactorsArray[v5 - v4];
  return v2;
}
