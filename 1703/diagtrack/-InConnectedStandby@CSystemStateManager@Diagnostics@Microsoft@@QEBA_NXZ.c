/*
 * XREFs of ?InConnectedStandby@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C1A0
 * Callers:
 *     ?GenerateFlagsField@CHeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x180003B10 (-GenerateFlagsField@CHeartBeat@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::CSystemStateManager::InConnectedStandby(
        Microsoft::Diagnostics::CSystemStateManager *this)
{
  bool result; // al

  result = 0;
  if ( !*((_BYTE *)this + 189) )
    return *((_BYTE *)this + 184) != 0;
  return result;
}
