/*
 * XREFs of ?get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x18002C990
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x18002BE58 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 *     ?ShowPenSection@@YA_NXZ @ 0x18002C59C (-ShowPenSection@@YA_NXZ.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180194A34 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     InputTrackerUtils::GetPenLocation @ 0x1801BBD7C (InputTrackerUtils--GetPenLocation.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFindMyPenInvalidLocationHandler::get_IsApplicable(
        SystemSettings::DataModel::CFindMyPenInvalidLocationHandler *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v4; // bl
  _BYTE v6[56]; // [rsp+20h] [rbp-38h] BYREF

  v4 = 1;
  if ( !*((_BYTE *)this + 248) )
  {
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(*(void **)(*((_QWORD *)this + 12) + 16LL));
    *((_BYTE *)this + 248) = 1;
  }
  v6[0] = 0;
  InputTrackerUtils::GetPenLocation(v6);
  if ( v6[0] && (GetCurrentState() & 0x20) != 0 || !ShowPenSection() )
    v4 = 0;
  *a2 = v4;
  return 0LL;
}
