/*
 * XREFs of ?LaunchHostApp@CXHHostAppManagerBase@@UEAAJPEBG@Z @ 0x1804A0020
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180067D50 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_dd @ 0x180245AC8 (WPP_SF_dd_ea_180245AC8.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z @ 0x1804A04A4 (-_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z.c)
 */

__int64 __fastcall CXHHostAppManagerBase::LaunchHostApp(CXHHostAppManagerBase *this, const wchar_t *__formal)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_m_experienceId; // rdi
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_m_experienceId = &this[-1].m_experienceId;
  v4 = CXHHostAppManagerBase::_LaunchHostApp((CXHHostAppManagerBase *)((char *)this - 40), (bool)__formal);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0x179u, "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp", v4);
    wil::details::SetEvent(this[-1].m_taskCompletion.ptr_);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        WPP_40ef532aeefa34f22bc862404b775756_Traceguids,
        v5,
        BYTE1(this[-1].m_notificationService.ptr_));
  }
  (*((void (__fastcall **)(Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *, _QWORD))p_m_experienceId->_pszStringData
   + 4))(
    p_m_experienceId,
    v5);
  return v5;
}
