/*
 * XREFs of IPSecInitializePacketContextModule @ 0x1C0211BD0
 * Callers:
 *     IPSecInitAllModules @ 0x1C0210C50 (IPSecInitAllModules.c)
 * Callees:
 *     WfpCreatePerProcessorLookasideList @ 0x1C009D13C (WfpCreatePerProcessorLookasideList.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecInitializePacketContextModule(_DWORD *a1)
{
  __int64 PerProcessorLookasideList; // rbx

  PerProcessorLookasideList = 0LL;
  if ( !*a1 )
  {
    *a1 = 1;
    qword_1C01E52B8 = 0LL;
    qword_1C01E52C0 = 0LL;
    qword_1C01E52C8 = 0LL;
    qword_1C01E52D0 = 0LL;
    PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                  0LL,
                                  0LL,
                                  0LL,
                                  520LL,
                                  1869771849,
                                  1024,
                                  (__int64 *)&qword_1C01E52B8);
    if ( PerProcessorLookasideList
      || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                        0LL,
                                        0LL,
                                        0LL,
                                        472LL,
                                        1769108553,
                                        1024,
                                        (__int64 *)&qword_1C01E52C0)) != 0
      || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                        0LL,
                                        0LL,
                                        0LL,
                                        616LL,
                                        1869968457,
                                        1024,
                                        (__int64 *)&qword_1C01E52C8)) != 0
      || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                        0LL,
                                        0LL,
                                        0LL,
                                        496LL,
                                        1769305161,
                                        1024,
                                        (__int64 *)&qword_1C01E52D0)) != 0 )
    {
      WfpReportErrorIPSec(PerProcessorLookasideList, "IPSecInitializePacketContextModule");
    }
  }
  return PerProcessorLookasideList;
}
