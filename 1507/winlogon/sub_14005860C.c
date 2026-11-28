/*
 * XREFs of sub_14005860C @ 0x14005860C
 * Callers:
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x14004B414 (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     ?PrepareSetupExecution@@YAXPEAGKPEAK@Z @ 0x1400582F8 (-PrepareSetupExecution@@YAXPEAGKPEAK@Z.c)
 * Callees:
 *     sub_1400105DC @ 0x1400105DC (sub_1400105DC.c)
 *     sub_140010600 @ 0x140010600 (sub_140010600.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

__int64 __fastcall sub_14005860C(int a1)
{
  __int64 result; // rax
  LSTATUS v2; // eax
  int Data; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  Data = a1;
  result = sub_140010600(0x20006u, &hKey);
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
        (__int64)&WPP_f843d57c04a24afe0350c6ab27c43907_Traceguids,
        v2);
    }
    return sub_1400105DC(hKey);
  }
  return result;
}
