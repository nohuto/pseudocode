/*
 * XREFs of __chkstk_1 @ 0x180089236
 * Callers:
 *     BaseCopyStream @ 0x18004F9A8 (BaseCopyStream.c)
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x180078E60 (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 *     UrlFixupW @ 0x1800B3D20 (UrlFixupW.c)
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x1800D093C (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 *     ProcessVirtualMemory @ 0x1800D83D8 (ProcessVirtualMemory.c)
 *     GetThreadSelectedCpuSets @ 0x1800DC640 (GetThreadSelectedCpuSets.c)
 *     SetThreadSelectedCpuSets @ 0x1800DC7B0 (SetThreadSelectedCpuSets.c)
 *     GetProcessDefaultCpuSets @ 0x1800DCF80 (GetProcessDefaultCpuSets.c)
 *     SetProcessDefaultCpuSets @ 0x1800DD420 (SetProcessDefaultCpuSets.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 _chkstk_1()
{
  return __chkstk();
}
