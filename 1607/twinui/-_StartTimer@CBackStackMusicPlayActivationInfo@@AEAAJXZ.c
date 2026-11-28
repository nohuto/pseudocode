/*
 * XREFs of ?_StartTimer@CBackStackMusicPlayActivationInfo@@AEAAJXZ @ 0x1802F11E8
 * Callers:
 *     ?PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z @ 0x1802EF890 (-PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_q @ 0x1802A9738 (WPP_SF_q.c)
 *     ?GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z @ 0x1802B9738 (-GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall CBackStackMusicPlayActivationInfo::_StartTimer(CBackStackMusicPlayActivationInfo *this)
{
  int FutureFileTime; // edi
  _TP_TIMER *v3; // rcx
  _FILETIME pftDueTime; // [rsp+38h] [rbp+10h] BYREF

  FutureFileTime = GetFutureFileTime(0x3A98u, &pftDueTime);
  if ( FutureFileTime >= 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 22), 0x21u, &WPP_93ef8e8df5e4325238903493550e4d29_Traceguids, this);
    }
    (*(void (__fastcall **)(CBackStackMusicPlayActivationInfo *))(*(_QWORD *)this + 8LL))(this);
    v3 = (_TP_TIMER *)*((_QWORD *)this + 21);
    *((_DWORD *)this + 41) = 1;
    SetThreadpoolTimer(v3, &pftDueTime, 0, 0);
  }
  return (unsigned int)FutureFileTime;
}
