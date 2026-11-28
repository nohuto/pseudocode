/*
 * XREFs of ?GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x180150C30
 * Callers:
 *     ?ShouldHandleActivation@FullScreenPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180090E60 (-ShouldHandleActivation@FullScreenPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?_GetPreferredPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1800EB558 (-_GetPreferredPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEBUtagRECT@@PEAPEAUIAppli.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetPreferredLaunchWindowingMode(
        DataPersistence::CDataPersistence *this,
        const WCHAR *a2,
        enum PREFERRED_LAUNCH_WINDOWING_MODE *a3)
{
  HKEY v3; // rcx
  LSTATUS ValueW; // eax
  bool v6; // sf
  DWORD v8; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+60h] [rbp+18h] BYREF

  *(_DWORD *)a3 = 0;
  v3 = (HKEY)*((_QWORD *)this + 5);
  v8 = 4;
  ValueW = RegGetValueW(v3, a2, L"PreferredLaunchWindowingMode", 0x10u, 0LL, &v9, &v8);
  v6 = ValueW < 0;
  if ( ValueW > 0 )
    v6 = 1;
  if ( !v6 )
    *(_DWORD *)a3 = v9;
  return 0LL;
}
