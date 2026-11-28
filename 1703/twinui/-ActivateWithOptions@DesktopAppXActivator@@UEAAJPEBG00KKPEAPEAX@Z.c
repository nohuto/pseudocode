/*
 * XREFs of ?ActivateWithOptions@DesktopAppXActivator@@UEAAJPEBG00KKPEAPEAX@Z @ 0x1801F71D0
 * Callers:
 *     ?Activate@DesktopAppXActivator@@UEAAJPEBG00PEAPEAX@Z @ 0x1801F71A0 (-Activate@DesktopAppXActivator@@UEAAJPEBG00PEAPEAX@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Start@AEAPEBGPEBG@Activation@DesktopAppXProvider@@SA?AV01@AEAPEBG$$QEAPEBG@Z @ 0x1801F6888 (--$Start@AEAPEBGPEBG@Activation@DesktopAppXProvider@@SA-AV01@AEAPEBG$$QEAPEBG@Z.c)
 *     ??1?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801F6E04 (--1-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801F78CC (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KK@Z @ 0x1801F83D8 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 *     ?Stop@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801F966C (-Stop@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopAppXActivator::ActivateWithOptions(
        DesktopAppXActivator *this,
        wchar_t *applicationUserModelId,
        wchar_t *executable,
        const wchar_t *arguments,
        unsigned int options,
        unsigned int parentProcessId,
        void **processHandle)
{
  wchar_t *v11; // rax
  Microsoft::WRL::Details::Dummy v12; // r8
  __int64 v13; // rax
  HRESULT v14; // edx
  void *m_ptr; // rax
  const char *v16; // r9
  __int64 result; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > activatedProcessHandle; // [rsp+40h] [rbp-1C8h] BYREF
  wchar_t *strRef; // [rsp+48h] [rbp-1C0h] BYREF
  wchar_t *v20[2]; // [rsp+50h] [rbp-1B8h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v21; // [rsp+60h] [rbp-1A8h] BYREF
  DesktopAppXProvider::Activation activity; // [rsp+80h] [rbp-188h] BYREF
  void *retaddr; // [rsp+208h] [rbp+0h]

  v20[1] = (wchar_t *)-2LL;
  strRef = applicationUserModelId;
  try
  {
    if ( (options & 6) != 0 && !executable )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(Exception, -2147024809);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x161u,
        "shell\\twinui\\centennial\\centennialactivation.cpp",
        -2147024809);
    }
    v11 = (wchar_t *)pszStatus;
    if ( executable )
      v11 = executable;
    v20[0] = v11;
    DesktopAppXProvider::Activation::Start<unsigned short const * &,unsigned short const *>(
      &activity,
      (const wchar_t **)&strRef,
      (const wchar_t **)v20);
    if ( processHandle )
      *processHandle = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, (const wchar_t **)&strRef, v12);
    DesktopAppXActivator::InnerActivate(
      this,
      &activatedProcessHandle,
      *(HSTRING__ **)(v13 + 24),
      executable,
      arguments,
      options,
      parentProcessId);
    if ( processHandle )
    {
      m_ptr = activatedProcessHandle.m_ptr;
      activatedProcessHandle.m_ptr = 0LL;
      *processHandle = m_ptr;
    }
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &activity,
      v14);
    if ( (unsigned __int64)activatedProcessHandle.m_ptr - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(activatedProcessHandle.m_ptr);
    activity.__vftable = (DesktopAppXProvider::Activation_vtbl *)DesktopAppXProvider::Activation::`vftable';
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&activity);
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(&activity);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x16Bu,
                           "shell\\twinui\\centennial\\centennialactivation.cpp",
                           v16);
  }
  return result;
}
