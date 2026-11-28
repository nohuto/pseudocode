/*
 * XREFs of SystemSettings::DataModel::s_TimeDiffInMs @ 0x1801E43F4
 * Callers:
 *     ??1CFlightsMusProgressRing@DataModel@SystemSettings@@UEAA@XZ @ 0x1801DFCF8 (--1CFlightsMusProgressRing@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _lambda_d42c1bf3422b5bc06c48fd06a461b339_::operator() @ 0x1801E002C (_lambda_d42c1bf3422b5bc06c48fd06a461b339_--operator().c)
 *     ?GetProperty@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801E1170 (-GetProperty@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 *     ?GetValue@CFlightsMusProgressRing@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801E1810 (-GetValue@CFlightsMusProgressRing@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspecta.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall SystemSettings::DataModel::s_TimeDiffInMs(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rcx

  v2 = (unsigned int)a1 + (HIDWORD(a1) << 32);
  v3 = (unsigned int)a2 + (HIDWORD(a2) << 32);
  if ( v3 < v2 )
    return 0LL;
  else
    return (v3 - v2) / 0x2710;
}
