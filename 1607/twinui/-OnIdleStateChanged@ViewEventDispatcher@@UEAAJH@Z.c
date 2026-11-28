/*
 * XREFs of ?OnIdleStateChanged@ViewEventDispatcher@@UEAAJH@Z @ 0x18001C340
 * Callers:
 *     ??$CallSinks@PEBV_lambda_e7cbc5fb374c99f93d4a6836a4199ad4_@@@?$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAAXP6AXPEAUIImmersiveSessionIdleNotification@@PEBV_lambda_e7cbc5fb374c99f93d4a6836a4199ad4_@@@Z1@Z @ 0x18001B960 (--$CallSinks@PEBV_lambda_e7cbc5fb374c99f93d4a6836a4199ad4_@@@-$CEventSource@UIImmersiveSessionId.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?AddSessionIdleTaskCompletion@ViewWrapperBase@@UEAAXXZ @ 0x18004C780 (-AddSessionIdleTaskCompletion@ViewWrapperBase@@UEAAXXZ.c)
 *     ?RemoveSessionIdleTaskCompletion@ViewWrapperBase@@UEAAXXZ @ 0x18004C7D0 (-RemoveSessionIdleTaskCompletion@ViewWrapperBase@@UEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FindMatchingViewEventRegistration@ViewEventDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAPEAV?$CRefCountedObject@UViewEventRegistration@@@@@Z @ 0x18011FB90 (-_FindMatchingViewEventRegistration@ViewEventDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerIntero.c)
 *     ?Instance@ViewManagerInteropLogging@@KAPEAV1@XZ @ 0x180126F14 (-Instance@ViewManagerInteropLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@V?$CRefCountedObject@UViewEventRegistration@@@@@WRL@Microsoft@@IEAAKXZ @ 0x18017C058 (-InternalRelease@-$ComPtr@V-$CRefCountedObject@UViewEventRegistration@@@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180187088 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ViewEventDispatcher::OnIdleStateChanged(ViewEventDispatcher *this, int a2)
{
  const struct _TlgProvider_t *v3; // rcx
  int v4; // eax
  __int64 *v5; // rdi
  __int64 *v6; // rsi
  char *v7; // r14
  ViewWrapperBase *v8; // rbx
  int MatchingViewEventRegistration; // eax
  __int64 v10; // rax
  void (__fastcall *v11)(ViewWrapperBase *__hidden); // rax
  ViewWrapperBase *v12; // rcx
  int cData; // [rsp+28h] [rbp-29h]
  int v15[2]; // [rsp+38h] [rbp-19h] BYREF
  ViewWrapperBase *v16; // [rsp+40h] [rbp-11h] BYREF
  _BYTE v17[8]; // [rsp+48h] [rbp-9h] BYREF
  __int64 v18; // [rsp+50h] [rbp-1h]
  _BYTE pData[32]; // [rsp+58h] [rbp+7h] BYREF
  int *v20; // [rsp+78h] [rbp+27h]
  int v21; // [rsp+80h] [rbp+2Fh]
  int v22; // [rsp+84h] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  int v24; // [rsp+C0h] [rbp+6Fh] BYREF

  v24 = a2;
  v18 = -2LL;
  v3 = (const struct _TlgProvider_t *)*((_QWORD *)ViewManagerInteropLogging::Instance() + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    v20 = &v24;
    v21 = 4;
    v22 = 0;
    TlgWrite(v3, &unk_18069D56E, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)v17, (ViewEventDispatcher *)((char *)this + 64));
  v4 = `ShellExperienceConfiguration::IsSuspensionEnabled'::`2'::s_suspensionEnabled;
  if ( !`ShellExperienceConfiguration::IsSuspensionEnabled'::`2'::s_suspensionEnabled )
  {
    `ShellExperienceConfiguration::IsSuspensionEnabled'::`2'::s_suspensionEnabled = 2;
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Image File Execution Options\\ShellExperienceHost.exe",
                L"AllowSuspension",
                0,
                v15) >= 0 )
    {
      if ( v15[0] )
      {
        `ShellExperienceConfiguration::IsSuspensionEnabled'::`2'::s_suspensionEnabled = 1;
        goto LABEL_15;
      }
      v4 = 2;
      `ShellExperienceConfiguration::IsSuspensionEnabled'::`2'::s_suspensionEnabled = 2;
    }
    else
    {
      v4 = `ShellExperienceConfiguration::IsSuspensionEnabled'::`2'::s_suspensionEnabled;
    }
  }
  if ( v4 != 1 )
  {
    v5 = (__int64 *)*((_QWORD *)this + 17);
    v6 = &v5[*((_QWORD *)this + 18)];
    if ( v5 != v6 )
    {
      v7 = (char *)this - 136;
      do
      {
        v16 = (ViewWrapperBase *)*v5;
        v8 = v16;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v16);
        *(_QWORD *)v15 = 0LL;
        Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>::InternalRelease(v15);
        MatchingViewEventRegistration = ViewEventDispatcher::_FindMatchingViewEventRegistration(v7, v8, v15);
        if ( MatchingViewEventRegistration < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x499,
            (unsigned int)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
            (const char *)(unsigned int)MatchingViewEventRegistration,
            cData);
          goto LABEL_14;
        }
        if ( (*(_BYTE *)(*(_QWORD *)v15 + 24LL) & 2) == 0 )
        {
          v10 = *(_QWORD *)v8;
          if ( v24 )
          {
            v11 = *(void (__fastcall **)(ViewWrapperBase *__hidden))(v10 + 280);
            v12 = v8;
            if ( v11 != ViewWrapperBase::AddSessionIdleTaskCompletion )
            {
LABEL_18:
              v11(v12);
              goto LABEL_14;
            }
            ViewWrapperBase::AddSessionIdleTaskCompletion(v8);
          }
          else
          {
            v11 = *(void (__fastcall **)(ViewWrapperBase *__hidden))(v10 + 288);
            v12 = v8;
            if ( v11 != ViewWrapperBase::RemoveSessionIdleTaskCompletion )
              goto LABEL_18;
            ViewWrapperBase::RemoveSessionIdleTaskCompletion(v8);
          }
        }
LABEL_14:
        Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>::InternalRelease(v15);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
        ++v5;
      }
      while ( v5 != v6 );
    }
  }
LABEL_15:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)v17);
  return 0LL;
}
