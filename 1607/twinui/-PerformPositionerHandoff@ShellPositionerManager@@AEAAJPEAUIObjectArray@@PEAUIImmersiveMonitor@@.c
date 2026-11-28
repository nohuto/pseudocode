/*
 * XREFs of ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@2@Z @ 0x180033944
 * Callers:
 *     ?SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z @ 0x1800339E0 (-SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z.c)
 *     ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@2@Z @ 0x1804FE398 (-PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonit.c)
 * Callees:
 *     ??$DoWorkForEachMonitor@V_lambda_5d6c75c4fc6dd390f64f3eb064d11cf6_@@@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@1V_lambda_5d6c75c4fc6dd390f64f3eb064d11cf6_@@@Z @ 0x18003364C (--$DoWorkForEachMonitor@V_lambda_5d6c75c4fc6dd390f64f3eb064d11cf6_@@@ShellPositionerManager@@AEA.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellPositionerManager::PerformPositionerHandoff(
        __int64 a1,
        CEnumerableObjectCollection *a2,
        struct IImmersiveMonitor *a3,
        __int64 a4,
        int a5,
        int a6)
{
  __int64 v11; // [rsp+30h] [rbp-18h] BYREF
  int v12; // [rsp+38h] [rbp-10h]
  int v13; // [rsp+3Ch] [rbp-Ch]
  int v14; // [rsp+58h] [rbp+10h] BYREF

  if ( (*(int (__fastcall **)(CEnumerableObjectCollection *, int *))(*(_QWORD *)a2 + 24LL))(a2, &v14) >= 0 && v14 )
  {
    v12 = a5;
    v13 = a6;
    v11 = a1;
    ShellPositionerManager::DoWorkForEachMonitor<_lambda_5d6c75c4fc6dd390f64f3eb064d11cf6_>(
      a1,
      a2,
      a3,
      a4,
      (__int64)&v11);
  }
  return 0LL;
}
