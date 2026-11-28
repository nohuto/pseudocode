/*
 * XREFs of ?get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x18002CA90
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x18002BE58 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 *     ?ShowPenSection@@YA_NXZ @ 0x18002C59C (-ShowPenSection@@YA_NXZ.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180194A34 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     InputTrackerUtils::GetPenLocation @ 0x1801BBD7C (InputTrackerUtils--GetPenLocation.c)
 *     ?IsFileTimeValid@CFindMyPenHelper@DataModel@SystemSettings@@SA_NPEAU_FILETIME@@@Z @ 0x1801BC894 (-IsFileTimeValid@CFindMyPenHelper@DataModel@SystemSettings@@SA_NPEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFindMyPenTimeInfoHandler::get_IsApplicable(
        SystemSettings::DataModel::CFindMyPenTimeInfoHandler *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v4; // di
  __int64 result; // rax
  _BYTE v6[8]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+28h] [rbp-30h]
  struct _FILETIME v8[2]; // [rsp+38h] [rbp-20h] BYREF

  v4 = 1;
  if ( !*((_BYTE *)this + 248) )
  {
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(*(void **)(*((_QWORD *)this + 12) + 16LL));
    *((_BYTE *)this + 248) = 1;
  }
  v6[0] = 0;
  v7 = 0LL;
  *(_OWORD *)&v8[0].dwLowDateTime = 0LL;
  InputTrackerUtils::GetPenLocation(v6);
  if ( !SystemSettings::DataModel::CFindMyPenHelper::IsFileTimeValid(&v8[1])
    || (GetCurrentState() & 0x20) == 0
    || !ShowPenSection() )
  {
    v4 = 0;
  }
  result = 0LL;
  *a2 = v4;
  return result;
}
