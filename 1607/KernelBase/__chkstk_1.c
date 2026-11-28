/*
 * XREFs of __chkstk_1 @ 0x18007D640
 * Callers:
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x180002B8C (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 *     BaseCopyStream @ 0x18004BAB4 (BaseCopyStream.c)
 *     UrlFixupW @ 0x1800A2610 (UrlFixupW.c)
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x1800B6CB0 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 *     ProcessVirtualMemory @ 0x1800C2E90 (ProcessVirtualMemory.c)
 *     GetThreadSelectedCpuSets @ 0x1800C6AC0 (GetThreadSelectedCpuSets.c)
 *     SetThreadSelectedCpuSets @ 0x1800C6C60 (SetThreadSelectedCpuSets.c)
 *     GetProcessDefaultCpuSets @ 0x1800C73C0 (GetProcessDefaultCpuSets.c)
 *     SetProcessDefaultCpuSets @ 0x1800C7800 (SetProcessDefaultCpuSets.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 _chkstk_1()
{
  return __chkstk();
}
