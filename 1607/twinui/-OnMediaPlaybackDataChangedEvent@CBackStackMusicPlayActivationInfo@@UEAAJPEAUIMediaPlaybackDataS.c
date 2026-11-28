/*
 * XREFs of ?OnMediaPlaybackDataChangedEvent@CBackStackMusicPlayActivationInfo@@UEAAJPEAUIMediaPlaybackDataSource@@W4MediaPlaybackDataChangedEvent@@@Z @ 0x1802EF730
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_q @ 0x1802A9738 (WPP_SF_q.c)
 *     ?_CheckValidAndUnsubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo@@AEAAJXZ @ 0x1802F0694 (-_CheckValidAndUnsubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo.c)
 *     ?_CompleteFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1802F08E8 (-_CompleteFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 *     WPP_SF_qdDd @ 0x1802F1A90 (WPP_SF_qdDd.c)
 */

__int64 __fastcall CBackStackMusicPlayActivationInfo::OnMediaPlaybackDataChangedEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v3; // edi
  int v4; // esi
  signed __int32 v7; // eax
  signed __int32 v8; // ebp
  CBackStackMusicPlayActivationInfo *v9; // rbx
  _BYTE v11[8]; // [rsp+40h] [rbp-48h] BYREF
  int v12; // [rsp+48h] [rbp-40h]

  v3 = 0;
  v4 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &BackStackMusicPlay_Playback_Started);
  if ( v4 )
  {
    if ( v4 == 1 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 104), 1u);
  }
  else
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 24LL))(a2, v11);
    if ( v3 >= 0 && (v11[0] & 2) != 0 && v12 == 5 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 104), 2u);
  }
  v7 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 104), 128, 3);
  v8 = v7;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
  {
    WPP_SF_qdDd(*((_QWORD *)WPP_GLOBAL_Control + 22), a2, a3, a1 - 96, v4, v7, v3);
  }
  if ( v8 == 3 )
  {
    v9 = (CBackStackMusicPlayActivationInfo *)(a1 - 96);
    if ( (int)CBackStackMusicPlayActivationInfo::_CheckValidAndUnsubscribeToMediaTransportControlNotifications(v9) >= 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 22), 0x18u, &WPP_93ef8e8df5e4325238903493550e4d29_Traceguids, v9);
      }
      CBackStackMusicPlayActivationInfo::_CompleteFlow(v9);
    }
  }
  return (unsigned int)v3;
}
