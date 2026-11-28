/*
 * XREFs of ?LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z @ 0x1804BD3E0
 * Callers:
 *     _lambda_a0f01a68d5ac0fc93c2efa576ac70955_::operator() @ 0x1804BD1E0 (_lambda_a0f01a68d5ac0fc93c2efa576ac70955_--operator().c)
 *     ?TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YAJPEBG0@Z @ 0x1804BD58C (-TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YAJPEBG0.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x1801503F8 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 */

__int64 __fastcall ClickNoteAppPackagingHelpers::Common::LaunchAppByAppUserModelId(
        ClickNoteAppPackagingHelpers::Common *this,
        const unsigned __int16 *a2)
{
  HMONITOR v3; // rax
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v8; // [rsp+48h] [rbp+10h] BYREF

  v3 = MonitorFromWindow(0LL, 1u);
  v4 = ActivateApplicationForLaunch((__int64)this, 0LL, (__int64)this, 0, (__int64)v3, &v8);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6B,
    (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
