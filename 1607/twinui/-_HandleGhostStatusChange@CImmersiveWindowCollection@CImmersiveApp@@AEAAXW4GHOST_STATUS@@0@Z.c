/*
 * XREFs of ?_HandleGhostStatusChange@CImmersiveWindowCollection@CImmersiveApp@@AEAAXW4GHOST_STATUS@@0@Z @ 0x1800B999C
 * Callers:
 *     ?_SetGhostStatus@CImmersiveWindowCollection@CImmersiveApp@@AEAAXW4GHOST_STATUS@@@Z @ 0x1800B9B50 (-_SetGhostStatus@CImmersiveWindowCollection@CImmersiveApp@@AEAAXW4GHOST_STATUS@@@Z.c)
 *     ?_RemoveGhostStatus@CImmersiveWindowCollection@CImmersiveApp@@AEAAXW4GHOST_STATUS@@@Z @ 0x1800B9B98 (-_RemoveGhostStatus@CImmersiveWindowCollection@CImmersiveApp@@AEAAXW4GHOST_STATUS@@@Z.c)
 *     ?_AddGhostStatus@CImmersiveWindowCollection@CImmersiveApp@@AEAAXW4GHOST_STATUS@@@Z @ 0x1800B9BE8 (-_AddGhostStatus@CImmersiveWindowCollection@CImmersiveApp@@AEAAXW4GHOST_STATUS@@@Z.c)
 * Callees:
 *     ?ClearVisibilityOverride@CImmersiveWindowCollection@CImmersiveApp@@QEAAJW4VisibilityOverrideSource@@@Z @ 0x18000EBB4 (-ClearVisibilityOverride@CImmersiveWindowCollection@CImmersiveApp@@QEAAJW4VisibilityOverrideSour.c)
 *     ?SetVisibilityOverride@CImmersiveWindowCollection@CImmersiveApp@@QEAAJW4ViewVisibilityState@@W4VisibilityOverrideSource@@@Z @ 0x1800B9218 (-SetVisibilityOverride@CImmersiveWindowCollection@CImmersiveApp@@QEAAJW4ViewVisibilityState@@W4V.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

ULONG __fastcall CImmersiveApp::CImmersiveWindowCollection::_HandleGhostStatusChange(
        CImmersiveApp::CImmersiveWindowCollection *a1,
        int a2,
        int a3)
{
  __int64 v3; // r14
  ULONG result; // eax
  __int64 v8; // r10
  __int64 v9; // rcx
  const WCHAR *v10; // rdx
  __int64 v11; // rax
  REGHANDLE v12; // rcx
  BOOL fPending; // [rsp+38h] [rbp-69h] BYREF
  int v14; // [rsp+3Ch] [rbp-65h] BYREF
  int v15; // [rsp+40h] [rbp-61h] BYREF
  LPVOID Context; // [rsp+48h] [rbp-59h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-51h] BYREF
  unsigned __int16 *UserData; // [rsp+68h] [rbp-39h] BYREF
  int v19; // [rsp+70h] [rbp-31h]
  int v20; // [rsp+74h] [rbp-2Dh]
  void *v21; // [rsp+78h] [rbp-29h]
  int v22; // [rsp+80h] [rbp-21h]
  int v23; // [rsp+84h] [rbp-1Dh]
  const WCHAR *v24; // [rsp+88h] [rbp-19h]
  int v25; // [rsp+90h] [rbp-11h]
  int v26; // [rsp+94h] [rbp-Dh]
  __int64 v27; // [rsp+98h] [rbp-9h]
  __int64 v28; // [rsp+A0h] [rbp-1h]
  int *v29; // [rsp+A8h] [rbp+7h]
  __int64 v30; // [rsp+B0h] [rbp+Fh]
  int *v31; // [rsp+B8h] [rbp+17h]
  __int64 v32; // [rsp+C0h] [rbp+1Fh]

  v3 = *((_QWORD *)a1 + 15);
  if ( (`CAppManagerLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CAppManagerLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`CAppManagerLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CAppManagerLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180786D90;
    qword_180786D90[0] = &CAppManagerLogging::`vftable';
    qword_180786DA8 = (__int64)&`CAppManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180786D90,
      (const struct _TlgProvider_t *const)&`CAppManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`CAppManagerLogging::Instance'::`2'::wrapper, 0, qword_180786D90);
  }
  result = (unsigned int)Context;
  v8 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v8 > 5u )
  {
    v9 = *(_QWORD *)(v3 + 472);
    v10 = &pszDefault;
    LODWORD(v11) = 0;
    if ( v9 )
    {
      v10 = *(const WCHAR **)(v3 + 472);
      v11 = -1LL;
      do
        ++v11;
      while ( *(_WORD *)(v9 + 2 * v11) );
    }
    v24 = v10;
    v25 = 2 * v11 + 2;
    v29 = &v14;
    v31 = &v15;
    v26 = 0;
    v27 = v3 + 480;
    v28 = 4LL;
    v14 = a2;
    v30 = 4LL;
    v15 = a3;
    v32 = 4LL;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v8 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1806823D0 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v12 = *(_QWORD *)(v8 + 32);
    EventDescriptor.Keyword = 0LL;
    v19 = *UserData;
    v21 = &unk_1806823DB;
    v20 = 2;
    v22 = 77;
    v23 = 1;
    result = EventWriteTransfer(v12, &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( (((unsigned __int8)a3 ^ (unsigned __int8)a2) & 2) != 0 )
  {
    if ( (a3 & 2) != 0 )
      return CImmersiveApp::CImmersiveWindowCollection::SetVisibilityOverride(a1, 0, 2u);
    else
      return CImmersiveApp::CImmersiveWindowCollection::ClearVisibilityOverride(a1, 2u);
  }
  return result;
}
