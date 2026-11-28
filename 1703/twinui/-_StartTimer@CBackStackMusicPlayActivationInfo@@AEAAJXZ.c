/*
 * XREFs of ?_StartTimer@CBackStackMusicPlayActivationInfo@@AEAAJXZ @ 0x1801EAB18
 * Callers:
 *     ?PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z @ 0x1801E93A0 (-PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z @ 0x1801B5B08 (-GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z.c)
 *     WPP_SF_q @ 0x1801EB324 (WPP_SF_q.c)
 */

__int64 __fastcall CBackStackMusicPlayActivationInfo::_StartTimer(CBackStackMusicPlayActivationInfo *this)
{
  int FutureFileTime; // edi
  _TP_TIMER *ptpTimer; // rcx
  _FILETIME ftDeadline; // [rsp+38h] [rbp+10h] BYREF

  FutureFileTime = GetFutureFileTime(0x3A98u, &ftDeadline);
  if ( FutureFileTime >= 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 22), 0x21u, WPP_93ef8e8df5e4325238903493550e4d29_Traceguids, this);
    }
    this->AddRef(this);
    ptpTimer = this->_ptpTimer;
    this->_fReleaseSelf = 1;
    SetThreadpoolTimer(ptpTimer, &ftDeadline, 0, 0);
  }
  return (unsigned int)FutureFileTime;
}
