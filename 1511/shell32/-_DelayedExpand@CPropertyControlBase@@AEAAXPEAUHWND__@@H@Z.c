/*
 * XREFs of ?_DelayedExpand@CPropertyControlBase@@AEAAXPEAUHWND__@@H@Z @ 0x1804696D8
 * Callers:
 *     ?HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z @ 0x180468A3C (-HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?_MouseProc@CPropertyControlBase@@AEAA_JH_KPEAUtagMOUSEHOOKSTRUCTEX@@@Z @ 0x180469CDC (-_MouseProc@CPropertyControlBase@@AEAA_JH_KPEAUtagMOUSEHOOKSTRUCTEX@@@Z.c)
 * Callees:
 *     ?_GetDelayedExpandMsg@CPropertyControlBase@@AEAAIXZ @ 0x180469A24 (-_GetDelayedExpandMsg@CPropertyControlBase@@AEAAIXZ.c)
 */

void __fastcall CPropertyControlBase::_DelayedExpand(CPropertyControlBase *this, HWND a2, int a3)
{
  UINT DelayedExpandMsg; // eax

  *((_DWORD *)this + 75) = a3;
  DelayedExpandMsg = CPropertyControlBase::_GetDelayedExpandMsg(this);
  PostMessageW(a2, DelayedExpandMsg, 0LL, 0LL);
}
