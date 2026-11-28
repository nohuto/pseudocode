/*
 * XREFs of ?ActivateWithOptions@DesktopAppXActivator@@UEAAJPEBG00KKPEAPEAX@Z @ 0x1801D9310
 * Callers:
 *     ?Activate@DesktopAppXActivator@@UEAAJPEBG00PEAPEAX@Z @ 0x1801D92E0 (-Activate@DesktopAppXActivator@@UEAAJPEBG00PEAPEAX@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801D8C6C (--0-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801D8FC4 (--1-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801D9828 (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KK@Z @ 0x1801DA3BC (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 *     ?StartActivity@Activation@DesktopAppXProvider@@QEAAXPEBG0@Z @ 0x1801DAEBC (-StartActivity@Activation@DesktopAppXProvider@@QEAAXPEBG0@Z.c)
 *     ?Stop@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801DB1E8 (-Stop@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopAppXActivator::ActivateWithOptions(
        DesktopAppXActivator *this,
        wchar_t *applicationUserModelId,
        const wchar_t *executable,
        const wchar_t *arguments,
        unsigned int options,
        unsigned int parentProcessId,
        void **processHandle)
{
  const wchar_t *v12; // rbx
  Microsoft::WRL::Details::Dummy v13; // r8
  __int64 v14; // rax
  HRESULT v15; // edx
  void *m_ptr; // rax
  const char *v17; // r9
  __int64 result; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > activatedProcessHandle; // [rsp+40h] [rbp-1C8h] BYREF
  wchar_t *strRef[2]; // [rsp+48h] [rbp-1C0h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v21; // [rsp+58h] [rbp-1B0h] BYREF
  DesktopAppXProvider::Activation activity; // [rsp+80h] [rbp-188h] BYREF
  void *retaddr; // [rsp+208h] [rbp+0h]

  strRef[1] = (wchar_t *)-2LL;
  strRef[0] = applicationUserModelId;
  try
  {
    if ( (options & 6) != 0 && !executable )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(Exception, -2147024809);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0xFDu,
        "shell\\twinui\\centennial\\centennialactivation.cpp",
        -2147024809);
    }
    v12 = pszStatus;
    if ( executable )
      v12 = executable;
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      &activity,
      "Activation",
      (bool)executable);
    activity.__vftable = (DesktopAppXProvider::Activation_vtbl *)DesktopAppXProvider::Activation::`vftable';
    DesktopAppXProvider::Activation::StartActivity(&activity, applicationUserModelId, v12);
    if ( processHandle )
      *processHandle = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, (const wchar_t **)strRef, v13);
    DesktopAppXActivator::InnerActivate(
      this,
      &activatedProcessHandle,
      *(HSTRING__ **)(v14 + 24),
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
      v15);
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
                           0x107u,
                           "shell\\twinui\\centennial\\centennialactivation.cpp",
                           v17);
  }
  return result;
}
