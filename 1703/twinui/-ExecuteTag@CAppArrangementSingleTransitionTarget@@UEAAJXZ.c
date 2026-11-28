/*
 * XREFs of ?ExecuteTag@CAppArrangementSingleTransitionTarget@@UEAAJXZ @ 0x1801B3CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?AdjustSourceRectForNonClientArea@@YAXPEAUHWND__@@PEBUtagRECT@@PEAU2@@Z @ 0x1801B3C04 (-AdjustSourceRectForNonClientArea@@YAXPEAUHWND__@@PEBUtagRECT@@PEAU2@@Z.c)
 */

__int64 __fastcall CAppArrangementSingleTransitionTarget::ExecuteTag(CAppArrangementSingleTransitionTarget *this)
{
  int v2; // ecx
  const tagRECT *target; // rdx
  bool v4; // bp
  unsigned int dwTargetMask; // edi
  const tagRECT *v6; // rdx
  int v7; // edi
  AnimationPassState *p_state; // r11

  v2 = 0;
  target = (const tagRECT *)(unsigned int)this->_transitionInfo.target;
  v4 = (unsigned int)((_DWORD)target - 45) <= 1;
  if ( (_DWORD)target == 4095 || this->_state.fIsLauncherVisible && (unsigned int)((_DWORD)target - 45) > 1 )
    goto LABEL_17;
  dwTargetMask = this->_transitionInfo.dwTargetMask;
  AdjustSourceRectForNonClientArea(this->_transitionInfo.hwndApp, target, &this->_transitionInfo.rcBeginSource);
  v7 = dwTargetMask & 0x800000;
  if ( v7 )
    AdjustSourceRectForNonClientArea(this->_transitionInfo.hwndApp, v6, &this->_transitionInfo.rcEndSource);
  if ( this->_transitionInfo.rcBeginSource.left || this->_transitionInfo.rcBeginSource.top )
    this->_transitionInfo.dwTargetMask &= ~0x200000u;
  p_state = &this->_state;
  if ( v4 )
    p_state = 0LL;
  v2 = DwmpTransitionWindowWithRects(
         this->_transitionInfo.hwndApp,
         this->_transitionInfo.dwTargetMask ^ (this->_transitionInfo.dwTargetMask ^ this->_transitionInfo.target) & 0xFFF,
         &this->_transitionInfo.rcBeginSource,
         &this->_transitionInfo.rcBeginDest,
         (unsigned __int64)&this->_transitionInfo.rcEndSource & -(__int64)(v7 != 0),
         (unsigned __int64)&this->_transitionInfo.rcEndDest & -(__int64)(v7 != 0),
         p_state);
  if ( v2 >= 0 )
  {
LABEL_17:
    if ( this->_transitionInfo.hwndExclude )
      return (unsigned int)DwmpTransitionWindow(
                             this->_transitionInfo.hwndExclude,
                             this->_transitionInfo.dwExcludeTargetMask & 0xFFFFF000 | 0x2B);
  }
  return (unsigned int)v2;
}
