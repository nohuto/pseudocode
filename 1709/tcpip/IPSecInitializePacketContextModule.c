/*
 * XREFs of IPSecInitializePacketContextModule @ 0x1C0223FC0
 * Callers:
 *     IPSecInitAllModules @ 0x1C0223008 (IPSecInitAllModules.c)
 * Callees:
 *     WfpCreatePerProcessorLookasideList @ 0x1C00B1C58 (WfpCreatePerProcessorLookasideList.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecInitializePacketContextModule(_DWORD *a1)
{
  __int64 PerProcessorLookasideList; // rbx

  PerProcessorLookasideList = 0LL;
  if ( !*a1 )
  {
    *a1 = 1;
    qword_1C01F7440 = 0LL;
    qword_1C01F7448 = 0LL;
    qword_1C01F7450 = 0LL;
    qword_1C01F7458 = 0LL;
    PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                  0LL,
                                  0LL,
                                  0LL,
                                  520LL,
                                  1869771849,
                                  1024,
                                  (__int64 *)&qword_1C01F7440);
    if ( PerProcessorLookasideList
      || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                        0LL,
                                        0LL,
                                        0LL,
                                        472LL,
                                        1769108553,
                                        1024,
                                        (__int64 *)&qword_1C01F7448)) != 0
      || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                        0LL,
                                        0LL,
                                        0LL,
                                        624LL,
                                        1869968457,
                                        1024,
                                        (__int64 *)&qword_1C01F7450)) != 0
      || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                        0LL,
                                        0LL,
                                        0LL,
                                        568LL,
                                        1769305161,
                                        1024,
                                        (__int64 *)&qword_1C01F7458)) != 0 )
    {
      WfpReportErrorIPSec(PerProcessorLookasideList, "IPSecInitializePacketContextModule");
    }
  }
  return PerProcessorLookasideList;
}
