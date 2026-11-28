/*
 * XREFs of ?ExecuteTag@CLauncherAndDefaultSwitchTransitionTarget@@UEAAJXZ @ 0x1801923A0
 * Callers:
 *     <none>
 * Callees:
 *     ?AdjustSourceRectForNonClientArea@@YAXPEAUHWND__@@PEBUtagRECT@@PEAU2@@Z @ 0x180192164 (-AdjustSourceRectForNonClientArea@@YAXPEAUHWND__@@PEBUtagRECT@@PEAU2@@Z.c)
 */

__int64 __fastcall CLauncherAndDefaultSwitchTransitionTarget::ExecuteTag(
        CLauncherAndDefaultSwitchTransitionTarget *this,
        const tagRECT *a2)
{
  unsigned int v2; // esi

  v2 = 0;
  if ( this->_transitionInfo.target != DWMTARGET_NULL )
  {
    AdjustSourceRectForNonClientArea(this->_transitionInfo.hwndApp, a2, &this->_transitionInfo.rcBeginSource);
    return (unsigned int)DwmpTransitionWindowWithRects(
                           this->_transitionInfo.hwndApp,
                           this->_transitionInfo.dwTargetMask ^ (this->_transitionInfo.target ^ this->_transitionInfo.dwTargetMask) & 0xFFF,
                           &this->_transitionInfo.rcBeginSource,
                           &this->_transitionInfo.rcBeginDest,
                           0LL,
                           0LL,
                           0LL);
  }
  return v2;
}
