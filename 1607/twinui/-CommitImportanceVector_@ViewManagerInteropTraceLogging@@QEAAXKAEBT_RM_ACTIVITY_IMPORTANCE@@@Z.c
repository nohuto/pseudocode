/*
 * XREFs of ?CommitImportanceVector_@ViewManagerInteropTraceLogging@@QEAAXKAEBT_RM_ACTIVITY_IMPORTANCE@@@Z @ 0x180172938
 * Callers:
 *     ?SetFocusState@ViewWrapperBase@@UEAAXW4FocusState@@@Z @ 0x18011C900 (-SetFocusState@ViewWrapperBase@@UEAAXW4FocusState@@@Z.c)
 *     ?Navigate@ViewWrapperBase@@UEAAJW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18011D500 (-Navigate@ViewWrapperBase@@UEAAJW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Wind.c)
 *     ?SetImportanceVector@ViewWrapperBase@@UEAAJI@Z @ 0x18011D830 (-SetImportanceVector@ViewWrapperBase@@UEAAJI@Z.c)
 *     ?SetFrameWindow@ViewWrapperBase@@UEAAJPEAUHWND__@@W4FRAMED_VIEW_FLAGS@@@Z @ 0x18011DAE0 (-SetFrameWindow@ViewWrapperBase@@UEAAJPEAUHWND__@@W4FRAMED_VIEW_FLAGS@@@Z.c)
 *     ?CommitImportanceVector@ViewWrapperBase@@IEBAXXZ @ 0x18011DFDC (-CommitImportanceVector@ViewWrapperBase@@IEBAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

void __fastcall ViewManagerInteropTraceLogging::CommitImportanceVector_(
        ViewManagerInteropTraceLogging *this,
        int a2,
        const union _RM_ACTIVITY_IMPORTANCE *a3)
{
  __int64 v4; // r10
  unsigned __int16 v5; // cx
  REGHANDLE v6; // rcx
  __int16 v7; // [rsp+38h] [rbp-D0h] BYREF
  __int16 v8; // [rsp+3Ah] [rbp-CEh] BYREF
  __int16 v9; // [rsp+3Ch] [rbp-CCh] BYREF
  __int16 v10; // [rsp+3Eh] [rbp-CAh] BYREF
  BOOL fPending[2]; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp-C0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 *UserData; // [rsp+68h] [rbp-A0h] BYREF
  int v15; // [rsp+70h] [rbp-98h]
  int v16; // [rsp+74h] [rbp-94h]
  void *v17; // [rsp+78h] [rbp-90h]
  int v18; // [rsp+80h] [rbp-88h]
  int v19; // [rsp+84h] [rbp-84h]
  int *v20; // [rsp+88h] [rbp-80h]
  __int64 v21; // [rsp+90h] [rbp-78h]
  const union _RM_ACTIVITY_IMPORTANCE *v22; // [rsp+98h] [rbp-70h]
  __int64 v23; // [rsp+A0h] [rbp-68h]
  char *v24; // [rsp+A8h] [rbp-60h]
  __int64 v25; // [rsp+B0h] [rbp-58h]
  __int16 *v26; // [rsp+B8h] [rbp-50h]
  __int64 v27; // [rsp+C0h] [rbp-48h]
  __int16 *v28; // [rsp+C8h] [rbp-40h]
  __int64 v29; // [rsp+D0h] [rbp-38h]
  __int16 *v30; // [rsp+D8h] [rbp-30h]
  __int64 v31; // [rsp+E0h] [rbp-28h]
  __int16 *v32; // [rsp+E8h] [rbp-20h]
  __int64 v33; // [rsp+F0h] [rbp-18h]
  BOOL *v34; // [rsp+F8h] [rbp-10h]
  __int64 v35; // [rsp+100h] [rbp-8h]
  char *v36; // [rsp+108h] [rbp+0h]
  __int64 v37; // [rsp+110h] [rbp+8h]
  char *v38; // [rsp+118h] [rbp+10h]
  __int64 v39; // [rsp+120h] [rbp+18h]
  int v40; // [rsp+160h] [rbp+58h] BYREF

  v40 = a2;
  if ( (`ViewManagerInteropLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `ViewManagerInteropLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`ViewManagerInteropLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`ViewManagerInteropLogging::Instance'::`2'::wrapper, 0, &fPending[1], &Context);
  if ( fPending[1] )
  {
    Context = qword_180787970;
    qword_180787970[0] = &ViewManagerInteropLogging::`vftable';
    qword_180787988 = (__int64)&`ViewManagerInteropLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180787970,
      (const struct _TlgProvider_t *const)&`ViewManagerInteropLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`ViewManagerInteropLogging::Instance'::`2'::wrapper, 0, qword_180787970);
  }
  v4 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v4 > 5u )
  {
    v5 = *(_WORD *)a3;
    v20 = &v40;
    v21 = 4LL;
    v24 = (char *)a3 + 3;
    v22 = a3;
    v7 = (v5 >> 1) & 7;
    v26 = &v7;
    v23 = 4LL;
    v8 = (v5 >> 4) & 3;
    v28 = &v8;
    v25 = 1LL;
    v9 = (v5 >> 6) & 1;
    v30 = &v9;
    v27 = 2LL;
    v10 = (v5 >> 7) & 1;
    v32 = &v10;
    LOWORD(fPending[0]) = v5 & 1;
    v29 = 2LL;
    v34 = fPending;
    v36 = (char *)fPending + 2;
    v38 = (char *)a3 + 2;
    v31 = 2LL;
    v33 = 2LL;
    v35 = 2LL;
    HIWORD(fPending[0]) = HIBYTE(v5) & 1;
    v37 = 2LL;
    v39 = 1LL;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v4 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1806A0448 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v6 = *(_QWORD *)(v4 + 32);
    EventDescriptor.Keyword = 0LL;
    v15 = *UserData;
    v17 = &unk_1806A0453;
    v16 = 2;
    v18 = 175;
    v19 = 1;
    EventWriteTransfer(v6, &EventDescriptor, 0LL, 0LL, 0xCu, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
