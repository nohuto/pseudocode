/*
 * XREFs of ?SubscribeToServices@CShellExperienceDispatcher@@UEAAJPEAUIServiceProvider@@@Z @ 0x180055F60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExperienceDispatcher::SubscribeToServices(
        CShellExperienceDispatcher *this,
        IServiceProvider *pServiceProvider)
{
  std::vector<ShellExperienceListener> *p_listeners; // rbx
  ShellExperienceListener *Myfirst; // rcx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_listeners = &this->_listeners;
  Myfirst = this->_listeners._Myfirst;
  if ( Myfirst )
  {
    p_listeners->_Myfirst = 0LL;
    (*((void (__fastcall **)(ShellExperienceListener *))Myfirst->_experience.hstr_ + 2))(Myfirst);
  }
  v5 = pServiceProvider->QueryService(
         pServiceProvider,
         (const _GUID *)&SID_ViewEventDispatcher,
         &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
         (void **)p_listeners);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x174u,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v5);
  return v6;
}
