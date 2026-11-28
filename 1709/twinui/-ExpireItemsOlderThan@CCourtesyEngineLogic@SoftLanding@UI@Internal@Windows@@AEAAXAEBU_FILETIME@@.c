/*
 * XREFs of ?ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAXAEBU_FILETIME@@@Z @ 0x18040624C
 * Callers:
 *     ?GetState@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAA?AW4CourtesyEngineState@2345@XZ @ 0x1804062A0 (-GetState@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAA-AW4CourtesyEngineState@2345.c)
 *     ?SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180406744 (-SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::ExpireItemsOlderThan(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this,
        const _FILETIME *ftExpiration)
{
  unsigned int dwItemCount; // eax
  _FILETIME ftItem; // [rsp+30h] [rbp+8h] BYREF

  while ( 1 )
  {
    dwItemCount = this->_dwItemCount;
    if ( !dwItemCount )
      break;
    ftItem = this->_rgItemFileTimes[dwItemCount - 1];
    if ( CompareFileTime(&ftItem, ftExpiration) > 0 )
      break;
    --this->_dwItemCount;
  }
}
