/*
 * XREFs of ?GetIHMPosition@CInputHostLayout@@UEAAJPEAUtagRECT@@PEAW4IHM_DISPLAY_MODE@@@Z @ 0x1800F9870
 * Callers:
 *     ?PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800F62F0 (-PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CInputHostLayout::GetIHMPosition(RTL_SRWLOCK *this, struct tagRECT *a2, enum IHM_DISPLAY_MODE *a3)
{
  RTL_SRWLOCK *v3; // rbp
  const RECT *v4; // rbx

  v3 = this + 3;
  v4 = (const RECT *)this;
  AcquireSRWLockShared(this + 3);
  *(_DWORD *)a3 = v4[3].left;
  LODWORD(v4) = !CopyRect(a2, v4 + 2) ? 0x80004005 : 0;
  ReleaseSRWLockShared(v3);
  return (unsigned int)v4;
}
