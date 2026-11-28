/*
 * XREFs of ?SetShellCloak@CPrivilegedPresentationOperations@@EEAAJPEAUHWND__@@W4_SET_SHELL_CLOAK@@@Z @ 0x18006E4A0
 * Callers:
 *     ?_HandleUncloakableWindow@CApplicationManager@@AEAA_NQEBUHSHELL_DATA@1@@Z @ 0x18000D2B0 (-_HandleUncloakableWindow@CApplicationManager@@AEAA_NQEBUHSHELL_DATA@1@@Z.c)
 *     ?_SetFrameCloak@CFrameApplicationPresentation@@AEAAX_N@Z @ 0x180036B80 (-_SetFrameCloak@CFrameApplicationPresentation@@AEAAX_N@Z.c)
 *     ?_CloakRogueWindow@CApplicationManager@@AEAAXPEAUHWND__@@@Z @ 0x180076F64 (-_CloakRogueWindow@CApplicationManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?Show@CFrameApplicationPresentation@@UEAAJXZ @ 0x1800BBD70 (-Show@CFrameApplicationPresentation@@UEAAJXZ.c)
 *     ?SetShellCloak@ViewWrapperBase@@UEAAJW4_SET_SHELL_CLOAK@@@Z @ 0x18011C860 (-SetShellCloak@ViewWrapperBase@@UEAAJW4_SET_SHELL_CLOAK@@@Z.c)
 *     ?RuntimeClassInitialize@CFallbackWindow@@QEAAJXZ @ 0x180182C28 (-RuntimeClassInitialize@CFallbackWindow@@QEAAJXZ.c)
 * Callees:
 *     ?TakeIamAccess@IamAccess@@QEAA?AVSyncIamAccess@1@XZ @ 0x18006E8F4 (-TakeIamAccess@IamAccess@@QEAA-AVSyncIamAccess@1@XZ.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 *     IsDwmSetWindowAttributePresent @ 0x1801D79E4 (IsDwmSetWindowAttributePresent.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPrivilegedPresentationOperations::SetShellCloak(__int64 a1, HWND a2, int a3)
{
  _DWORD *v7; // rcx
  __int64 v8; // r10
  unsigned __int32 v9; // edi
  RTL_SRWLOCK *v10; // rbx
  volatile int *v11; // rdx
  BOOL fPending; // [rsp+38h] [rbp-89h] BYREF
  BOOL v13; // [rsp+3Ch] [rbp-85h] BYREF
  BOOL v14; // [rsp+40h] [rbp-81h] BYREF
  DWORD WindowThreadProcessId; // [rsp+44h] [rbp-7Dh] BYREF
  DWORD dwProcessId; // [rsp+48h] [rbp-79h] BYREF
  BOOL pvAttribute; // [rsp+4Ch] [rbp-75h] BYREF
  LPVOID Context; // [rsp+50h] [rbp-71h] BYREF
  LPVOID v19; // [rsp+58h] [rbp-69h] BYREF
  RTL_SRWLOCK *v20; // [rsp+60h] [rbp-61h] BYREF
  HWND v21; // [rsp+68h] [rbp-59h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-51h] BYREF
  __int64 v23; // [rsp+80h] [rbp-41h]
  unsigned __int16 *UserData; // [rsp+88h] [rbp-39h] BYREF
  int v25; // [rsp+90h] [rbp-31h]
  int v26; // [rsp+94h] [rbp-2Dh]
  void *v27; // [rsp+98h] [rbp-29h]
  int v28; // [rsp+A0h] [rbp-21h]
  int v29; // [rsp+A4h] [rbp-1Dh]
  BOOL *v30; // [rsp+A8h] [rbp-19h]
  int v31; // [rsp+B0h] [rbp-11h]
  int v32; // [rsp+B4h] [rbp-Dh]
  HWND *v33; // [rsp+B8h] [rbp-9h]
  int v34; // [rsp+C0h] [rbp-1h]
  int v35; // [rsp+C4h] [rbp+3h]
  DWORD *p_WindowThreadProcessId; // [rsp+C8h] [rbp+7h]
  int v37; // [rsp+D0h] [rbp+Fh]
  int v38; // [rsp+D4h] [rbp+13h]
  DWORD *p_dwProcessId; // [rsp+D8h] [rbp+17h]
  int v40; // [rsp+E0h] [rbp+1Fh]
  int v41; // [rsp+E4h] [rbp+23h]

  v23 = -2LL;
  if ( !(unsigned __int8)IsDwmSetWindowAttributePresent() )
    return 0LL;
  if ( (`PrivilegedOperationsTraceLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `PrivilegedOperationsTraceLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`PrivilegedOperationsTraceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`PrivilegedOperationsTraceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180787D08;
    qword_180787D08 = &PrivilegedOperationsTraceLogging::`vftable';
    qword_180787D20 = (__int64)&`PrivilegedOperationsTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)&qword_180787D08,
      (const struct _TlgProvider_t *const)&`PrivilegedOperationsTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`PrivilegedOperationsTraceLogging::Instance'::`2'::wrapper, 0, &qword_180787D08);
  }
  v7 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v7 && *v7 )
  {
    WindowThreadProcessId = GetWindowThreadProcessId(a2, &dwProcessId);
    if ( (`PrivilegedOperationsTraceLogging::Instance'::`2'::`local static guard' & 1) == 0 )
    {
      `PrivilegedOperationsTraceLogging::Instance'::`2'::`local static guard' |= 1u;
      atexit(`PrivilegedOperationsTraceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
    }
    InitOnceBeginInitialize(&`PrivilegedOperationsTraceLogging::Instance'::`2'::wrapper, 0, &v13, &v19);
    if ( v13 )
    {
      v19 = &qword_180787D08;
      qword_180787D08 = &PrivilegedOperationsTraceLogging::`vftable';
      qword_180787D20 = (__int64)&`PrivilegedOperationsTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      wil::TraceLoggingProvider::Register(
        (wil::TraceLoggingProvider *)&qword_180787D08,
        (const struct _TlgProvider_t *const)&`PrivilegedOperationsTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner);
      InitOnceComplete(&`PrivilegedOperationsTraceLogging::Instance'::`2'::wrapper, 0, &qword_180787D08);
    }
    v8 = *((_QWORD *)v19 + 1);
    if ( *(_DWORD *)v8 > 5u )
    {
      v14 = a3 == 1;
      v30 = &v14;
      v31 = 4;
      v32 = 0;
      v21 = a2;
      v33 = &v21;
      v34 = 8;
      v35 = 0;
      p_WindowThreadProcessId = &WindowThreadProcessId;
      v37 = 4;
      v38 = 0;
      p_dwProcessId = &dwProcessId;
      v40 = 4;
      v41 = 0;
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18069683D - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0LL;
      UserData = *(unsigned __int16 **)(v8 + 8);
      v25 = *UserData;
      v26 = 2;
      v27 = &unk_180696848;
      v28 = 54;
      v29 = 1;
      EventWriteTransfer(*(_QWORD *)(v8 + 32), &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  IamAccess::TakeIamAccess(*(_QWORD *)(a1 + 40), &v20);
  pvAttribute = a3 != 0;
  v9 = DwmSetWindowAttribute(a2, 0xDu, &pvAttribute, 4u);
  v10 = v20;
  EnableIAMAccess(v20[4].Ptr, 0LL);
  ReleaseSRWLockExclusive(v10 + 5);
  v20 = 0LL;
  if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
          (Microsoft::WRL::Details *)((char *)&v10[3].Ptr + 4),
          v11) )
  {
    (*((void (__fastcall **)(RTL_SRWLOCK *, __int64))v10->Ptr + 9))(v10, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v9;
}
