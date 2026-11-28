/*
 * XREFs of ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x180148348
 * Callers:
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x180148AE8 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x18022B4B0 (-CDBurn_OnDeviceChange@@YAJHPEBG@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x1802317C4 (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x180249EB0 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     SHELL32_CDBurn_OnMediaChange @ 0x1802C0C80 (SHELL32_CDBurn_OnMediaChange.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x18041B6DC (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x180456B40 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z @ 0x1800CAAEC (-_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z.c)
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z @ 0x18014840C (-_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z @ 0x180231190 (-_DumpDiscInfo@CCDBurn@@CAJPEBG@Z.c)
 *     WPP_SF_DS @ 0x180239F5C (WPP_SF_DS.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 */

__int64 __fastcall CDBurn_OnMediaChange(int a1, const unsigned __int16 *a2)
{
  int CachedDriveInfoForDriveIndex; // ebx
  int DriveNumberW; // eax
  unsigned int *v6; // r9
  int v8[4]; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v9[264]; // [rsp+40h] [rbp-238h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_DS(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      44,
      (unsigned int)&WPP_c976f355a055615e20dd04c029177930_Traceguids,
      a1,
      (__int64)a2);
  CachedDriveInfoForDriveIndex = -2147467259;
  DriveNumberW = PathGetDriveNumberW(a2);
  if ( DriveNumberW >= 0 )
  {
    CachedDriveInfoForDriveIndex = CCDBurn::_GetCachedDriveInfoForDriveIndex(DriveNumberW, v9, 0x104u, v6, v8, 0LL);
    if ( CachedDriveInfoForDriveIndex >= 0 )
    {
      if ( v8[0] )
      {
        if ( a1 )
          CCDBurn::_HandleBookkeeping(v9, 1);
        else
          CCDBurn::_DumpDiscInfo(v9);
      }
    }
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      45LL,
      &WPP_c976f355a055615e20dd04c029177930_Traceguids,
      (unsigned int)CachedDriveInfoForDriveIndex);
  return (unsigned int)CachedDriveInfoForDriveIndex;
}
