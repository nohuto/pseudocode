/*
 * XREFs of DeleteSetupShutdownRequest @ 0x140070F70
 * Callers:
 *     CheckForSetupRequiredShutdown @ 0x140070E00 (CheckForSetupRequiredShutdown.c)
 *     ?SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z @ 0x140071278 (-SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     CloseRegKey @ 0x14002A3B8 (CloseRegKey.c)
 *     OpenSetupKey @ 0x14002A3D8 (OpenSetupKey.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 */

__int64 DeleteSetupShutdownRequest()
{
  __int64 result; // rax
  LSTATUS v1; // eax
  HKEY hKey; // [rsp+30h] [rbp+8h] BYREF

  result = OpenSetupKey(0x2001Bu, &hKey);
  if ( !(_DWORD)result )
  {
    v1 = RegDeleteValueW(hKey, L"SetupShutdownRequired");
    if ( v1
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        (__int64)&WPP_d87c8f5f1b4633e0843a53cf52e1bc09_Traceguids,
        v1);
    }
    return CloseRegKey(hKey);
  }
  return result;
}
