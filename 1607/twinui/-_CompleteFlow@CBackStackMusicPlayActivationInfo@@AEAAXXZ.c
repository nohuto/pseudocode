/*
 * XREFs of ?_CompleteFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1802F08E8
 * Callers:
 *     ?OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1802EF4F0 (-OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PE.c)
 *     ?OnMediaPlaybackDataChangedEvent@CBackStackMusicPlayActivationInfo@@UEAAJPEAUIMediaPlaybackDataSource@@W4MediaPlaybackDataChangedEvent@@@Z @ 0x1802EF730 (-OnMediaPlaybackDataChangedEvent@CBackStackMusicPlayActivationInfo@@UEAAJPEAUIMediaPlaybackDataS.c)
 *     ?_ReportTimeout@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1802F1010 (-_ReportTimeout@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_z @ 0x1800830F4 (Template_z.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B4AF0 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_q @ 0x1802A9738 (WPP_SF_q.c)
 *     ??$QueueTask@V_lambda_f30e2042ecad6369967495ac3c5a8818_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_f30e2042ecad6369967495ac3c5a8818_@@@Z @ 0x1802ED9A4 (--$QueueTask@V_lambda_f30e2042ecad6369967495ac3c5a8818_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?_IsAppInteractive@CBackStackMusicPlayActivationInfo@@AEAA_NPEBG@Z @ 0x1802F0E00 (-_IsAppInteractive@CBackStackMusicPlayActivationInfo@@AEAA_NPEBG@Z.c)
 */

void __fastcall CBackStackMusicPlayActivationInfo::_CompleteFlow(CBackStackMusicPlayActivationInfo *this)
{
  __int64 v2; // rcx
  const wchar_t *v3; // r8
  PVOID v4; // rcx
  void *v5; // [rsp+30h] [rbp+8h] BYREF
  CBackStackMusicPlayActivationInfo *v6; // [rsp+38h] [rbp+10h] BYREF

  if ( _InterlockedExchange((volatile __int32 *)this + 40, 0)
    && !CBackStackMusicPlayActivationInfo::_IsAppInteractive(this, *((const unsigned __int16 **)this + 16)) )
  {
    v5 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
    if ( (int)AgileGitPtr::CopyLocal(
                (CBackStackMusicPlayActivationInfo *)((char *)this + 152),
                &GUID_a64a6c35_3367_439e_a713_93f78e365b7b,
                &v5) >= 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        v3 = (const wchar_t *)&pszDefault;
        if ( *((_QWORD *)this + 16) )
          v3 = (const wchar_t *)*((_QWORD *)this + 16);
        Template_z(v2, &BackStackMusicPlay_Mark_NonInteractive, v3);
      }
      (*(void (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)v5 + 24LL))(v5, *((_QWORD *)this + 16), 14LL);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 22), 0x23u, &WPP_93ef8e8df5e4325238903493550e4d29_Traceguids, this);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  }
  if ( _InterlockedExchange((volatile __int32 *)this + 41, *((_DWORD *)this + 41)) )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 22), 0x24u, &WPP_93ef8e8df5e4325238903493550e4d29_Traceguids, this);
    }
    v6 = this;
    Windows::Internal::ComTaskPool::QueueTask<_lambda_f30e2042ecad6369967495ac3c5a8818_>((__int64)v4, &v6);
  }
}
