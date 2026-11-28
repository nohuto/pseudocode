/*
 * XREFs of sub_18020A168 @ 0x18020A168
 * Callers:
 *     ??0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_0 @ 0x180209860 (--0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_0.c)
 *     sub_1802485D0 @ 0x1802485D0 (sub_1802485D0.c)
 *     sub_18025EABC @ 0x18025EABC (sub_18025EABC.c)
 *     sub_180261E3C @ 0x180261E3C (sub_180261E3C.c)
 *     sub_18026DAC4 @ 0x18026DAC4 (sub_18026DAC4.c)
 *     sub_1802AA170 @ 0x1802AA170 (sub_1802AA170.c)
 *     sub_1802BE160 @ 0x1802BE160 (sub_1802BE160.c)
 *     ??0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_2 @ 0x1802BE870 (--0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_2.c)
 *     sub_1802BEB38 @ 0x1802BEB38 (sub_1802BEB38.c)
 *     sub_18040E00C @ 0x18040E00C (sub_18040E00C.c)
 *     ??0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_3 @ 0x18040E0F0 (--0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_3.c)
 *     ??0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_4 @ 0x18040E178 (--0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_4.c)
 *     sub_18040E200 @ 0x18040E200 (sub_18040E200.c)
 *     sub_18040E2E4 @ 0x18040E2E4 (sub_18040E2E4.c)
 *     sub_18040E3C8 @ 0x18040E3C8 (sub_18040E3C8.c)
 *     sub_18040E4AC @ 0x18040E4AC (sub_18040E4AC.c)
 *     ??0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_5 @ 0x18040E590 (--0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_5.c)
 *     sub_180429B68 @ 0x180429B68 (sub_180429B68.c)
 *     sub_18047A088 @ 0x18047A088 (sub_18047A088.c)
 *     sub_1804FEC94 @ 0x1804FEC94 (sub_1804FEC94.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18020A168(__int64 a1, char a2)
{
  APTTYPE v3; // eax
  APTTYPEQUALIFIER pAptQualifier; // [rsp+40h] [rbp+8h] BYREF
  APTTYPE pAptType; // [rsp+48h] [rbp+10h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h]
  __int64 v8; // [rsp+58h] [rbp+20h]

  if ( a2 || CoGetApartmentType(&pAptType, &pAptQualifier) < 0 )
  {
    v3 = APTTYPE_MTA;
    pAptType = APTTYPE_MTA;
  }
  else
  {
    v3 = pAptType;
  }
  if ( v3 == APTTYPE_MAINSTA || v3 == APTTYPE_STA )
  {
    *(_DWORD *)a1 = 1;
    if ( a1 != -8 )
      *(_DWORD *)(a1 + 8) = 0;
  }
  else
  {
    *(_DWORD *)a1 = 0;
    v7 = a1 + 8;
    v8 = a1 + 8;
    if ( a1 != -8 )
      InitializeSRWLock((PSRWLOCK)(a1 + 8));
  }
  return a1;
}
