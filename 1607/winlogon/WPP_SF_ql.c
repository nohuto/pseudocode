/*
 * XREFs of WPP_SF_ql @ 0x14004037C
 * Callers:
 *     ?GetNextProcessFromJob@@YAPEAXPEAX@Z @ 0x14003F71C (-GetNextProcessFromJob@@YAPEAXPEAX@Z.c)
 *     ?JobManagerCallback@@YAXPEAXE@Z @ 0x14003F980 (-JobManagerCallback@@YAXPEAXE@Z.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140040068 (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_ql(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, &WPP_82a54636a9243c137e714a70b5c1c50e_Traceguids, a2, (__int64 *)va);
}
