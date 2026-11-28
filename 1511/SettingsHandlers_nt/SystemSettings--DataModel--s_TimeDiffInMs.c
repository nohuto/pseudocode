/*
 * XREFs of SystemSettings::DataModel::s_TimeDiffInMs @ 0x1801B8F14
 * Callers:
 *     ??1CFlightsMusProgressRing@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B4808 (--1CFlightsMusProgressRing@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _lambda_d0e092a068d434166801e37bbf8354fc_::operator() @ 0x1801B4B2C (_lambda_d0e092a068d434166801e37bbf8354fc_--operator().c)
 *     ?GetProperty@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B5EC0 (-GetProperty@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 *     ?GetValue@CFlightsMusProgressRing@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B6590 (-GetValue@CFlightsMusProgressRing@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspecta.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall SystemSettings::DataModel::s_TimeDiffInMs(unsigned __int64 a1, unsigned __int64 a2)
{
  if ( a2 < a1 )
    return 0LL;
  else
    return (a2 - a1) / 0x2710;
}
