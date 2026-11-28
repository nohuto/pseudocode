/*
 * XREFs of ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x1802F848C
 * Callers:
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@@Z @ 0x180154B14 (-CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@.c)
 * Callees:
 *     ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z @ 0x180171C78 (-GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801D8F60 (_alloca_probe.c)
 *     ?GetProcessArgsByPID@Common@@YAJKPEAGPEAK@Z @ 0x1802F7234 (-GetProcessArgsByPID@Common@@YAJKPEAGPEAK@Z.c)
 *     ?GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z @ 0x1802F7400 (-GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z.c)
 *     ?IsGameManager_AddKGLGameToConfigStore@GameDVRTraceProvider@@SAXPEBG000@Z @ 0x1802F7954 (-IsGameManager_AddKGLGameToConfigStore@GameDVRTraceProvider@@SAXPEBG000@Z.c)
 */

void __fastcall IsGameManager::SendAddGameToConfigStoreTelemetry(IsGameManager *this, DWORD a2)
{
  unsigned int *v3; // r9
  const unsigned __int16 *v4; // rdx
  const unsigned __int16 *v5; // r8
  const unsigned __int16 *v6; // r9
  unsigned __int16 v7[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v8[2]; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int16 v9[2]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v10[2]; // [rsp+3Ch] [rbp-C4h] BYREF
  WCHAR v11[520]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v12[260]; // [rsp+450h] [rbp+350h] BYREF
  char v13[1040]; // [rsp+860h] [rbp+760h] BYREF
  unsigned __int16 v14[1024]; // [rsp+C70h] [rbp+B70h] BYREF

  *(_DWORD *)v9 = 1024;
  *(_DWORD *)v8 = 520;
  *(_DWORD *)v7 = 520;
  *(_DWORD *)v10 = 520;
  v11[0] = 0;
  v14[0] = 0;
  *(_WORD *)v13 = 0;
  LOWORD(v12[0]) = 0;
  Common::GetProcessImageInfoByPID(a2, (char *)v11, v8, (char *)v12, v7);
  Common::GetProcessArgsByPID(a2, (char *)v14, v9, v3);
  Common::GetProcessWorkingDirectoryByPID(a2, 0, v13, v10);
  GameDVRTraceProvider::IsGameManager_AddKGLGameToConfigStore(v11, v4, v5, v6);
}
