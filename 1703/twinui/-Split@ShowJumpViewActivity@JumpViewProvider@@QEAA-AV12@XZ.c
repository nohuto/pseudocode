/*
 * XREFs of ?Split@ShowJumpViewActivity@JumpViewProvider@@QEAA?AV12@XZ @ 0x1802682E8
 * Callers:
 *     ?Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z @ 0x180267EA0 (-Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1801F870C (-LockExclusive@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     ??0?$ActivityBase@VJumpViewProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x180265AE0 (--0-$ActivityBase@VJumpViewProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I_ea_180265AE0.c)
 */

JumpViewProvider::ShowJumpViewActivity *__fastcall JumpViewProvider::ShowJumpViewActivity::Split(
        JumpViewProvider::ShowJumpViewActivity *this,
        JumpViewProvider::ShowJumpViewActivity *result)
{
  _RTL_SRWLOCK *m_ptr; // rcx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  if ( this->m_pActivityData->m_State != Started )
    __fastfail(7u);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)this,
    &resulta);
  m_ptr = resulta.m_ptr;
  ++this->m_pActivityData->m_stopCountExpected;
  if ( m_ptr )
    ReleaseSRWLockExclusive(m_ptr);
  wil::ActivityBase<JumpViewProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<JumpViewProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    this);
  result->__vftable = (JumpViewProvider::ShowJumpViewActivity_vtbl *)JumpViewProvider::ShowJumpViewActivity::`vftable';
  return result;
}
