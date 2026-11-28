/*
 * XREFs of ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ @ 0x18049FA44
 * Callers:
 *     ??1CXHHostAppManagerBase@@MEAA@XZ @ 0x18049F67C (--1CXHHostAppManagerBase@@MEAA@XZ.c)
 *     ?OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ @ 0x1804A00D0 (-OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z @ 0x1804A04A4 (-_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z.c)
 *     ?s_LowLevelKeyboardProc@HostAppEnvironment@@SA_JH_K_J@Z @ 0x1804A1190 (-s_LowLevelKeyboardProc@HostAppEnvironment@@SA_JH_K_J@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800EE448 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EE4A8 (_Init_thread_header.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 */

HostAppEnvironment *__fastcall HostAppEnvironment::GetInstance()
{
  if ( __TSS0__1__GetInstance_HostAppEnvironment__SAAEAV2_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                               + tls_index)
                                                                             + 4LL) )
  {
    Init_thread_header(&__TSS0__1__GetInstance_HostAppEnvironment__SAAEAV2_XZ_4HA);
    if ( __TSS0__1__GetInstance_HostAppEnvironment__SAAEAV2_XZ_4HA == -1 )
    {
      `HostAppEnvironment::GetInstance'::`2'::instance.m_oobeMutex.__vftable = (Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>_vtbl *)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      `HostAppEnvironment::GetInstance'::`2'::instance.m_oobeMutex.handle_ = 0LL;
      `HostAppEnvironment::GetInstance'::`2'::instance.m_quitEvent.__vftable = (Microsoft::WRL::Wrappers::Event_vtbl *)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      `HostAppEnvironment::GetInstance'::`2'::instance.m_quitEvent.handle_ = 0LL;
      *(_WORD *)&`HostAppEnvironment::GetInstance'::`2'::instance.m_hasBeenSetup = 0;
      atexit((int (__fastcall *)())`HostAppEnvironment::GetInstance'::`2'::`dynamic atexit destructor for 'instance'');
      Init_thread_footer(&__TSS0__1__GetInstance_HostAppEnvironment__SAAEAV2_XZ_4HA);
    }
  }
  return &`HostAppEnvironment::GetInstance'::`2'::instance;
}
