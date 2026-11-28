/*
 * XREFs of ?GetScaledPhysicalRect@DataModel@SystemSettings@@YAXPEAUHWND__@@URect@Foundation@Windows@@PEAUtagRECT@@@Z @ 0x1801CFDF8
 * Callers:
 *     ?Invoke@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801CFE60 (-Invoke@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801E1C80 (-Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SystemSettings::DataModel::GetScaledPhysicalRect(__int64 a1, __int64 a2, tagRECT *a3)
{
  int v6[6]; // [rsp+20h] [rbp-18h] BYREF

  ScaleAndMapRelativeRect();
  v6[0] = 100;
  GetScaleFactorForWindow(a1, v6);
  return InflateRect(a3, 5 * v6[0] / 100, 5 * v6[0] / 100);
}
