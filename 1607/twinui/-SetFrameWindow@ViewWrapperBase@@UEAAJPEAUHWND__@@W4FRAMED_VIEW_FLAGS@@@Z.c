/*
 * XREFs of ?SetFrameWindow@ViewWrapperBase@@UEAAJPEAUHWND__@@W4FRAMED_VIEW_FLAGS@@@Z @ 0x18011DAE0
 * Callers:
 *     ?SetPresentationState@CTaskWindow@@UEAAXPEAUHWND__@@W4ViewPresentationState@@@Z @ 0x18009A7B0 (-SetPresentationState@CTaskWindow@@UEAAXPEAUHWND__@@W4ViewPresentationState@@@Z.c)
 * Callees:
 *     ?GetFrameWindow@ViewWrapperBase@@UEAAPEAUHWND__@@XZ @ 0x18011CE60 (-GetFrameWindow@ViewWrapperBase@@UEAAPEAUHWND__@@XZ.c)
 *     ?_HandleForegroundWindow@ViewEventDispatcher@@AEAAJPEAUHWND__@@@Z @ 0x18011FE74 (-_HandleForegroundWindow@ViewEventDispatcher@@AEAAJPEAUHWND__@@@Z.c)
 *     ?SetImportanceVectorForView@ViewManagerBridge@@UEAAXPEAUIUnknown@@I@Z @ 0x180125150 (-SetImportanceVectorForView@ViewManagerBridge@@UEAAXPEAUIUnknown@@I@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@ViewManagerInteropTraceLogging@@KAPEAV1@XZ @ 0x180172848 (-Instance@ViewManagerInteropTraceLogging@@KAPEAV1@XZ.c)
 *     ??1Completer@?$static_lazy@VViewManagerInteropTraceLogging@@@details@wil@@QEAA@XZ @ 0x1801728D4 (--1Completer@-$static_lazy@VViewManagerInteropTraceLogging@@@details@wil@@QEAA@XZ.c)
 *     ?CommitImportanceVector_@ViewManagerInteropTraceLogging@@QEAAXKAEBT_RM_ACTIVITY_IMPORTANCE@@@Z @ 0x180172938 (-CommitImportanceVector_@ViewManagerInteropTraceLogging@@QEAAXKAEBT_RM_ACTIVITY_IMPORTANCE@@@Z.c)
 *     ??$FrameWindowChanged@AEAIAEAPEAUHWND__@@AEBKAEAK@ViewManagerInteropTraceLogging@@SAXAEAIAEAPEAUHWND__@@AEBKAEAK@Z @ 0x18018E2FC (--$FrameWindowChanged@AEAIAEAPEAUHWND__@@AEBKAEAK@ViewManagerInteropTraceLogging@@SAXAEAIAEAPEAU.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ViewWrapperBase::SetFrameWindow(__int64 a1, HWND a2, char a3)
{
  RTL_SRWLOCK *v6; // rsi
  bool v7; // al
  RTL_SRWLOCK *v8; // rdi
  struct IUnknown *v9; // rdx
  ViewManagerBridge *v10; // rcx
  void (__fastcall *v11)(ViewManagerBridge *__hidden, struct IUnknown *, unsigned int); // rax
  __int64 Ptr_high; // r8
  _DWORD *v13; // rdx
  ViewManagerInteropTraceLogging *v14; // rcx
  RTL_SRWLOCK *v15; // rsi
  PVOID (__fastcall *v16)(RTL_SRWLOCK *); // rax
  HWND FrameWindow; // rax
  HWND Ptr; // rdx
  wil::TraceLoggingProvider *v20; // rax
  _RTL_RUN_ONCE *v21; // [rsp+28h] [rbp-18h] BYREF
  int v22; // [rsp+30h] [rbp-10h]
  DWORD WindowThreadProcessId; // [rsp+80h] [rbp+40h] BYREF
  LPVOID Context; // [rsp+88h] [rbp+48h] BYREF
  BOOL fPending; // [rsp+90h] [rbp+50h] BYREF
  RTL_SRWLOCK *v26; // [rsp+98h] [rbp+58h]

  Context = a2;
  v6 = (RTL_SRWLOCK *)(a1 + 112);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 112));
  v26 = v6;
  if ( *(HWND *)(a1 + 192) != a2 )
  {
    v20 = ViewManagerInteropTraceLogging::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v20) )
    {
      fPending = 0;
      if ( a2 )
        WindowThreadProcessId = GetWindowThreadProcessId(a2, (LPDWORD)&fPending);
      else
        WindowThreadProcessId = 0;
      ViewManagerInteropTraceLogging::FrameWindowChanged<unsigned int &,HWND__ * &,unsigned long const &,unsigned long &>(
        a1 + 84,
        &Context,
        &WindowThreadProcessId,
        &fPending,
        -2LL);
    }
  }
  *(_QWORD *)(a1 + 192) = a2;
  v7 = (a3 & 1) == 0 && a2;
  *(_WORD *)(a1 + 220) &= ~0x80u;
  *(_WORD *)(a1 + 220) |= v7 << 7;
  v8 = (RTL_SRWLOCK *)(a1 - 32);
  v9 = *(struct IUnknown **)(a1 - 32 + 160);
  if ( v9 )
  {
    v10 = (ViewManagerBridge *)*((_QWORD *)v8[17].Ptr + 53);
    v11 = *(void (__fastcall **)(ViewManagerBridge *__hidden, struct IUnknown *, unsigned int))(*(_QWORD *)v10 + 64LL);
    Ptr_high = HIDWORD(v8[31].Ptr);
    if ( v11 == ViewManagerBridge::SetImportanceVectorForView )
      ViewManagerBridge::SetImportanceVectorForView(v10, v9, Ptr_high);
    else
      v11(v10, v9, Ptr_high);
    if ( (`ViewManagerInteropTraceLogging::Instance'::`2'::`local static guard' & 1) == 0 )
    {
      `ViewManagerInteropTraceLogging::Instance'::`2'::`local static guard' |= 1u;
      atexit(`ViewManagerInteropTraceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
    }
    InitOnceBeginInitialize(&`ViewManagerInteropTraceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v21 = &`ViewManagerInteropTraceLogging::Instance'::`2'::wrapper;
      Context = &qword_1807879A0;
      qword_1807879A0 = (__int64)&ViewManagerInteropTraceLogging::`vftable';
      v22 = 0;
      wil::details::static_lazy<ViewManagerInteropTraceLogging>::Completer::~Completer(&v21);
    }
    v13 = (_DWORD *)*((_QWORD *)Context + 1);
    if ( v13 && *v13 )
    {
      if ( (`ViewManagerInteropTraceLogging::Instance'::`2'::`local static guard' & 1) == 0 )
      {
        `ViewManagerInteropTraceLogging::Instance'::`2'::`local static guard' |= 1u;
        atexit(`ViewManagerInteropTraceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
      }
      InitOnceBeginInitialize(&`ViewManagerInteropTraceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
      if ( fPending )
      {
        v21 = &`ViewManagerInteropTraceLogging::Instance'::`2'::wrapper;
        Context = &qword_1807879A0;
        qword_1807879A0 = (__int64)&ViewManagerInteropTraceLogging::`vftable';
        v22 = 0;
        wil::details::static_lazy<ViewManagerInteropTraceLogging>::Completer::~Completer(&v21);
      }
      ViewManagerInteropTraceLogging::CommitImportanceVector_(
        v14,
        HIDWORD(v8[14].Ptr),
        (const union _RM_ACTIVITY_IMPORTANCE *)((char *)&v8[31].Ptr + 4));
    }
  }
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  if ( a1 != 32 )
    v8 = (RTL_SRWLOCK *)(a1 - 24);
  v15 = *(RTL_SRWLOCK **)(a1 + 104);
  AcquireSRWLockExclusive(v15 + 25);
  v16 = (PVOID (__fastcall *)(RTL_SRWLOCK *))*((_QWORD *)v8->Ptr + 27);
  if ( v16 == ViewWrapperBase::GetFrameWindow )
    FrameWindow = (HWND)ViewWrapperBase::GetFrameWindow(v8);
  else
    FrameWindow = (HWND)v16(v8);
  Ptr = (HWND)v15[27].Ptr;
  if ( Ptr == FrameWindow )
    ViewEventDispatcher::_HandleForegroundWindow((ViewEventDispatcher *)v15, Ptr);
  if ( v15 != (RTL_SRWLOCK *)-200LL )
    ReleaseSRWLockExclusive(v15 + 25);
  return 0LL;
}
