/*
 * XREFs of ?_CheckValidAndUnsubscribeToMediaTransportControlNotifications@CBackStackMusicPlayActivationInfo@@AEAAJXZ @ 0x1802F0694
 * Callers:
 *     ?OnMediaPlaybackDataChangedEvent@CBackStackMusicPlayActivationInfo@@UEAAJPEAUIMediaPlaybackDataSource@@W4MediaPlaybackDataChangedEvent@@@Z @ 0x1802EF730 (-OnMediaPlaybackDataChangedEvent@CBackStackMusicPlayActivationInfo@@UEAAJPEAUIMediaPlaybackDataS.c)
 *     ?_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1802F0858 (-_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B4AF0 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qd @ 0x18029373C (WPP_SF_qd.c)
 */

__int64 __fastcall CBackStackMusicPlayActivationInfo::_CheckValidAndUnsubscribeToMediaTransportControlNotifications(
        CBackStackMusicPlayActivationInfo *this)
{
  int v2; // edi
  __int64 v3; // rbx
  AgileGitPtr *v4; // rsi
  int v6; // [rsp+20h] [rbp-28h]
  void *v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h]

  v8 = 0LL;
  v2 = -2147023728;
  v3 = _InterlockedExchange64((volatile __int64 *)this + 24, 0LL);
  if ( v3 )
  {
    v4 = (CBackStackMusicPlayActivationInfo *)((char *)this + 184);
    if ( *((_QWORD *)this + 23) )
    {
      v7 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
      v2 = AgileGitPtr::CopyLocal(v4, &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6, &v7);
      if ( v2 >= 0 )
        v2 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v7 + 64LL))(v7, v3);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
      {
        v6 = v2;
        WPP_SF_qd(
          *((_QWORD *)WPP_GLOBAL_Control + 22),
          0x1Bu,
          &WPP_93ef8e8df5e4325238903493550e4d29_Traceguids,
          this,
          v6);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    }
  }
  return (unsigned int)v2;
}
