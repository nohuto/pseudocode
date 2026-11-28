/*
 * XREFs of ?IsLastVisibleExpired@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAA_NXZ @ 0x180406384
 * Callers:
 *     ?GetState@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAA?AW4CourtesyEngineState@2345@XZ @ 0x1804062A0 (-GetState@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAA-AW4CourtesyEngineState@2345.c)
 * Callees:
 *     ??$CourtesyEngineVisibleItemTimeout@AEAJ@SoftLandingTelemetry@@SAXAEAJ@Z @ 0x180405EE4 (--$CourtesyEngineVisibleItemTimeout@AEAJ@SoftLandingTelemetry@@SAXAEAJ@Z.c)
 */

char __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::IsLastVisibleExpired(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this)
{
  unsigned __int64 v2; // rdx
  char v3; // bl
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF
  FILETIME FileTime2; // [rsp+38h] [rbp+10h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = this->_ullVisibleExpirationInHundredNanosecond
     + ((unsigned __int64)this->_ftLastVisibleShown.dwHighDateTime << 32);
  FileTime2 = SystemTimeAsFileTime;
  SystemTimeAsFileTime = (_FILETIME)(this->_ftLastVisibleShown.dwLowDateTime + v2);
  v3 = 0;
  if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime2) <= 0 )
  {
    v3 = 1;
    SoftLandingTelemetry::CourtesyEngineVisibleItemTimeout<long &>((wil::details::static_lazy<SoftLandingLogging> *)&this->_lItemVisibleCount);
  }
  return v3;
}
