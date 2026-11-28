/*
 * XREFs of ?GetMbnInterface@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x180256334
 * Callers:
 *     ?GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z @ 0x180256080 (-GetDefaultProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAUWWAN_PROFILE@@@Z.c)
 *     ?UpdateProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEBG1@Z @ 0x1802563E8 (-UpdateProfile@CMbnApiUtil@@QEAAJAEBU_GUID@@PEBG1@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1802294C8 (WPP_SF_.c)
 *     ?_GetInterface@CMbnApiUtil@@AEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x180256944 (-_GetInterface@CMbnApiUtil@@AEAAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 */

__int64 __fastcall CMbnApiUtil::GetMbnInterface(CMbnApiUtil *this, IID *rclsid, struct IMbnInterface **a3)
{
  unsigned int Interface; // ebx

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xEu, &WPP_527f28f1487d3ff9ebdaf7477927815f_Traceguids);
  }
  *a3 = 0LL;
  Interface = CMbnApiUtil::_GetInterface(this, rclsid, a3);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x200) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xFu, &WPP_527f28f1487d3ff9ebdaf7477927815f_Traceguids);
  }
  return Interface;
}
