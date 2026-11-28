/*
 * XREFs of ?LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z @ 0x1803D5690
 * Callers:
 *     _lambda_576b8cd1bae579509f54df7f3e4c9ab7_::operator() @ 0x1803D54EC (_lambda_576b8cd1bae579509f54df7f3e4c9ab7_--operator().c)
 *     ?TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YAJPEBG0@Z @ 0x1803D5838 (-TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YAJPEBG0.c)
 * Callees:
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x18002FCB8 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ClickNoteAppPackagingHelpers::Common::LaunchAppByAppUserModelId(const wchar_t *aumid)
{
  HMONITOR hMonitor; // rax
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int pid; // [rsp+48h] [rbp+10h] BYREF

  hMonitor = MonitorFromWindow(0LL, 1u);
  v3 = ActivateApplicationForLaunch(aumid, 0LL, aumid, AOI_NONE, hMonitor, &pid);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x73u,
    "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
    v3);
  return v4;
}
