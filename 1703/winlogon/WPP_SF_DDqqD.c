/*
 * XREFs of WPP_SF_DDqqD @ 0x140040908
 * Callers:
 *     ?JobManagerUninitialize@@YAXXZ @ 0x1400032A8 (-JobManagerUninitialize@@YAXXZ.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x14003FC40 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x140040278 (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14004058C (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_DDqqD(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+A8h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_82a54636a9243c137e714a70b5c1c50e_Traceguids, a2, &v5);
}
