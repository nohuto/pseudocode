/*
 * XREFs of __chkstk_1 @ 0x180087B15
 * Callers:
 *     BaseCopyStream @ 0x1800156A8 (BaseCopyStream.c)
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x18001C830 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x180053674 (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 *     UrlFixupW @ 0x1800B5C70 (UrlFixupW.c)
 *     ProcessVirtualMemory @ 0x1800E1938 (ProcessVirtualMemory.c)
 *     GetThreadSelectedCpuSets @ 0x1800E5700 (GetThreadSelectedCpuSets.c)
 *     SetThreadSelectedCpuSets @ 0x1800E5830 (SetThreadSelectedCpuSets.c)
 *     GetProcessDefaultCpuSets @ 0x1800E5E80 (GetProcessDefaultCpuSets.c)
 *     SetProcessDefaultCpuSets @ 0x1800E6440 (SetProcessDefaultCpuSets.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 _chkstk_1()
{
  return __chkstk();
}
