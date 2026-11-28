/*
 * XREFs of ?ReleaseResources@CStartSizingFrame@@QEAAXXZ @ 0x180041264
 * Callers:
 *     ?OnViewHidden@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800520A0 (-OnViewHidden@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?Close@CStartExperienceManager@@UEAAJXZ @ 0x18035EEF0 (-Close@CStartExperienceManager@@UEAAJXZ.c)
 *     ?OnViewDestroyed@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18035F3F0 (-OnViewDestroyed@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?ClearDCompResources@CStartSizingFrame@@AEAAXXZ @ 0x180041204 (-ClearDCompResources@CStartSizingFrame@@AEAAXXZ.c)
 */

void __fastcall CStartSizingFrame::ReleaseResources(HWND *this)
{
  if ( *((_BYTE *)this + 206) )
  {
    PostMessageW(this[1], 0x10u, 0LL, 0LL);
    this[1] = 0LL;
    this[2] = 0LL;
    CStartSizingFrame::ClearDCompResources((CStartSizingFrame *)this);
    *((_BYTE *)this + 206) = 0;
  }
}
