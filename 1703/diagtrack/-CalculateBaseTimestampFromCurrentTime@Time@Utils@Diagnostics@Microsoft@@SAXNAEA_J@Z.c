/*
 * XREFs of ?CalculateBaseTimestampFromCurrentTime@Time@Utils@Diagnostics@Microsoft@@SAXNAEA_J@Z @ 0x1800772B8
 * Callers:
 *     ?CalculateTimestampFromRawTime@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SA_J_K@Z @ 0x18000778C (-CalculateTimestampFromRawTime@CAsimovSyntheticEvent@Diagnostics@Microsoft@@SA_J_K@Z.c)
 *     ?UpdateConsumerTimestamps@CLifetimeManager@Diagnostics@Microsoft@@QEAAXPEAU_SERVICE_TIMECHANGE_INFO@@@Z @ 0x1800E599C (-UpdateConsumerTimestamps@CLifetimeManager@Diagnostics@Microsoft@@QEAAXPEAU_SERVICE_TIMECHANGE_I.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::Utils::Time::CalculateBaseTimestampFromCurrentTime(double a1, __int64 *a2)
{
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+48h] [rbp+10h] BYREF

  PerformanceCount.QuadPart = 0LL;
  QueryPerformanceCounter(&PerformanceCount);
  GetSystemTimePreciseAsFileTime(&SystemTimeAsFileTime);
  *a2 = *(_QWORD *)&SystemTimeAsFileTime - (unsigned int)(int)((double)(int)PerformanceCount.LowPart * a1);
}
