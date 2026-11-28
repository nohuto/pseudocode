/*
 * XREFs of ?HandleNotification@CFlightsMusRingSlider@DataModel@SystemSettings@@UEAAXW4FlightingSettingsChangePropagationSource@23@@Z @ 0x1801E57D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshRings@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJXZ @ 0x1801E631C (-_RefreshRings@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusRingSlider::HandleNotification(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( a2 == 3 )
  {
    if ( *(_BYTE *)(a1 + 104) )
      return SystemSettings::DataModel::CFlightsMusRingSlider::_PopulateRings((SystemSettings::DataModel::CFlightsMusRingSlider *)(a1 - 288));
    else
      *(_DWORD *)(a1 + 712) = 3;
  }
  else if ( a2 == 5 )
  {
    return SystemSettings::DataModel::CFlightsMusRingSlider::_RefreshRings((SystemSettings::DataModel::CFlightsMusRingSlider *)(a1 - 288));
  }
  return result;
}
