/*
 * XREFs of ?ShellTargetChanged@TabletModeCoverWindow@@UEAAJPEAUIApplicationView@@@Z @ 0x18005AA30
 * Callers:
 *     ?ShellTargetChanged@ChromeManager@@UEAAJPEAUIApplicationView@@@Z @ 0x18003D930 (-ShellTargetChanged@ChromeManager@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?UpdateWindowOrder@TabletModeCoverWindow@@AEAAJXZ @ 0x18005A57C (-UpdateWindowOrder@TabletModeCoverWindow@@AEAAJXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall TabletModeCoverWindow::ShellTargetChanged(TabletModeCoverWindow *this, struct IApplicationView *a2)
{
  int updated; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v8; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((char *)this + 32, &v8);
  updated = TabletModeCoverWindow::UpdateWindowOrder((TabletModeCoverWindow *)((char *)this - 64));
  v4 = updated;
  if ( updated < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x70,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
      (const char *)(unsigned int)updated,
      v6);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v8);
  return v4;
}
