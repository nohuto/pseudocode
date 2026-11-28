/*
 * XREFs of SetSetupType @ 0x14006BBF8
 * Callers:
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x14005ECFC (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     ?PrepareSetupExecution@@YAXPEAGKPEAK@Z @ 0x14006B8E4 (-PrepareSetupExecution@@YAXPEAGKPEAK@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     CloseRegKey @ 0x14002A4E8 (CloseRegKey.c)
 *     OpenSetupKey @ 0x14002A50C (OpenSetupKey.c)
 */

__int64 __fastcall SetSetupType(int a1)
{
  __int64 result; // rax
  LSTATUS v2; // eax
  int Data; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  Data = a1;
  result = OpenSetupKey(0x20006u, &hKey);
  if ( !(_DWORD)result )
  {
    v2 = RegSetValueExW(hKey, L"SetupType", 0, 4u, (const BYTE *)&Data, 4u);
    if ( v2
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        (__int64)&WPP_d87c8f5f1b4633e0843a53cf52e1bc09_Traceguids,
        v2);
    }
    return CloseRegKey(hKey);
  }
  return result;
}
