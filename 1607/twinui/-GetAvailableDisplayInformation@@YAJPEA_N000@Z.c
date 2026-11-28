/*
 * XREFs of ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x18057CF70
 * Callers:
 *     ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x1804E1C80 (-Startup@DevicesCharmProjectionManager@@UEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     DSA_Create @ 0x180178E80 (DSA_Create.c)
 *     ?Destroy@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ @ 0x1802765B8 (-Destroy@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18057CEB0 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     GetAvailableDisplayInformationFromAdapterInfoList @ 0x18057D044 (GetAvailableDisplayInformationFromAdapterInfoList.c)
 *     GetDisplayConfigPathAndModeInfo @ 0x18057D1B8 (GetDisplayConfigPathAndModeInfo.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18057D6C0 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 */

__int64 __fastcall GetAvailableDisplayInformation(bool *a1, bool *a2, bool *a3, bool *a4)
{
  int v5; // esi
  int v6; // r14d
  int v7; // r15d
  signed int DisplayConfigPathAndModeInfo; // ebx
  __int64 v9; // rdx
  _BYTE v11[24]; // [rsp+50h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+A0h] [rbp+38h] BYREF
  char v13; // [rsp+A8h] [rbp+40h] BYREF
  HDSA v14; // [rsp+B0h] [rbp+48h] BYREF
  __int64 v15; // [rsp+B8h] [rbp+50h] BYREF

  v14 = 0LL;
  *a1 = 0;
  v5 = (int)a3;
  *a4 = 0;
  v6 = (int)a2;
  v7 = (int)a1;
  *a2 = 0;
  *a3 = 0;
  DisplayConfigPathAndModeInfo = GetDisplayConfigPathAndModeInfo(&v12, &v15, &v13, v11);
  if ( DisplayConfigPathAndModeInfo >= 0 )
  {
    if ( CDSA_Base<CColumnList::ALCOLINFO>::Destroy(&v14)
      || (DisplayConfigPathAndModeInfo = ResultFromKnownLastError(), DisplayConfigPathAndModeInfo >= 0) )
    {
      v14 = g_pfn_DSA_Create(32, 3);
      if ( v14 || (DisplayConfigPathAndModeInfo = ResultFromKnownLastError(), DisplayConfigPathAndModeInfo >= 0) )
      {
        DisplayConfigPathAndModeInfo = _BuildDisplayIndex(v15, v9, v12, &v14);
        if ( DisplayConfigPathAndModeInfo >= 0 )
        {
          GetAvailableDisplayInformationFromAdapterInfoList((unsigned int)&v14, v7, v6, v5, (__int64)a4);
          ClearAdapterInfo(&v14, 1);
        }
      }
    }
  }
  return (unsigned int)DisplayConfigPathAndModeInfo;
}
