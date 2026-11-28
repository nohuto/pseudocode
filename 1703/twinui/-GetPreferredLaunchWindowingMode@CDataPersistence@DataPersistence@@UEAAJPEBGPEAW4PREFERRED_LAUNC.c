/*
 * XREFs of ?GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x180082760
 * Callers:
 *     ?_GetPreferredPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z @ 0x18006F910 (-_GetPreferredPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEBUtagRECT@@PEAPEAUIAppli.c)
 *     ?ShouldHandleActivation@FullScreenPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180083A50 (-ShouldHandleActivation@FullScreenPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetPreferredLaunchWindowingMode(
        DataPersistence::CDataPersistence *this,
        const wchar_t *pszAppId,
        PREFERRED_LAUNCH_WINDOWING_MODE *pMode)
{
  HKEY v3; // rcx
  int ValueW; // eax
  DWORD v7; // [rsp+50h] [rbp+8h] BYREF
  unsigned int dwValue; // [rsp+60h] [rbp+18h] BYREF

  *pMode = PLWM_Auto;
  v3 = *(HKEY *)&this->_dwGITCookie;
  v7 = 4;
  ValueW = RegGetValueW(v3, pszAppId, L"PreferredLaunchWindowingMode", 0x10u, 0LL, &dwValue, &v7);
  if ( ValueW > 0 )
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW >= 0 )
    *pMode = dwValue;
  return 0LL;
}
