/*
 * XREFs of ?IsWin8DPIScalingEnabled@CDisplayDataSingleton@@UEAA_NXZ @ 0x1800C0A00
 * Callers:
 *     ?ClearWin8DPIScalingValue@CDisplayDataSingleton@@UEAAXXZ @ 0x1800BBEE0 (-ClearWin8DPIScalingValue@CDisplayDataSingleton@@UEAAXXZ.c)
 *     ?OnSingletonInit@CDisplayDataSingleton@@MEAAJXZ @ 0x1800C1C10 (-OnSingletonInit@CDisplayDataSingleton@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CDisplayDataSingleton::IsWin8DPIScalingEnabled(CDisplayDataSingleton *this)
{
  int v2; // [rsp+58h] [rbp+10h] BYREF
  DWORD v3; // [rsp+60h] [rbp+18h] BYREF

  v3 = 4;
  v2 = 0;
  RegGetValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"Win8DpiScaling", 0x20000018u, 0LL, &v2, &v3);
  return v2 != 0;
}
