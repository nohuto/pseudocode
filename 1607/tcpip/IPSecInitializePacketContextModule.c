/*
 * XREFs of IPSecInitializePacketContextModule @ 0x1C01FAC1C
 * Callers:
 *     IPSecInitAllModules @ 0x1C01FAD44 (IPSecInitAllModules.c)
 * Callees:
 *     WfpCreatePerProcessorLookasideList @ 0x1C007F77C (WfpCreatePerProcessorLookasideList.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecInitializePacketContextModule(_DWORD *a1)
{
  __int64 PerProcessorLookasideList; // rbx

  PerProcessorLookasideList = 0LL;
  if ( !*a1 )
  {
    *a1 = 1;
    qword_1C01D0200 = 0LL;
    qword_1C01D0208 = 0LL;
    qword_1C01D0210 = 0LL;
    qword_1C01D0218 = 0LL;
    PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                  0,
                                  0,
                                  0,
                                  0x208uLL,
                                  0x6F727449u,
                                  1024,
                                  (__int64 *)&qword_1C01D0200);
    if ( PerProcessorLookasideList
      || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                        0,
                                        0,
                                        0,
                                        0x1D8uLL,
                                        0x69727449u,
                                        1024,
                                        (__int64 *)&qword_1C01D0208)) != 0
      || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                        0,
                                        0,
                                        0,
                                        0x268uLL,
                                        0x6F757449u,
                                        1024,
                                        (__int64 *)&qword_1C01D0210)) != 0
      || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                        0,
                                        0,
                                        0,
                                        0x1F0uLL,
                                        0x69757449u,
                                        1024,
                                        (__int64 *)&qword_1C01D0218)) != 0 )
    {
      WfpReportErrorIPSec(PerProcessorLookasideList, (int)"IPSecInitializePacketContextModule");
    }
  }
  return PerProcessorLookasideList;
}
