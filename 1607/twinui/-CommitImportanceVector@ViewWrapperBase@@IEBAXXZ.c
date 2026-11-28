/*
 * XREFs of ?CommitImportanceVector@ViewWrapperBase@@IEBAXXZ @ 0x18011DFDC
 * Callers:
 *     ?SetFocusState@ViewWrapperBase@@UEAAXW4FocusState@@@Z @ 0x18011C900 (-SetFocusState@ViewWrapperBase@@UEAAXW4FocusState@@@Z.c)
 *     ?SetRegistration@ViewWrapperBase@@UEAAXPEAUViewEventRegistration@@@Z @ 0x18011D340 (-SetRegistration@ViewWrapperBase@@UEAAXPEAUViewEventRegistration@@@Z.c)
 *     ?BoostPriority@ViewWrapperBase@@UEAAJXZ @ 0x18011DE60 (-BoostPriority@ViewWrapperBase@@UEAAJXZ.c)
 *     ?UnboostPriority@ViewWrapperBase@@UEAAJXZ @ 0x18011DF20 (-UnboostPriority@ViewWrapperBase@@UEAAJXZ.c)
 *     ?ViewCreated@ViewWrapperBase@@UEAAXPEAUIUnknown@@@Z @ 0x18054AB80 (-ViewCreated@ViewWrapperBase@@UEAAXPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SetImportanceVectorForView@ViewManagerBridge@@UEAAXPEAUIUnknown@@I@Z @ 0x180125150 (-SetImportanceVectorForView@ViewManagerBridge@@UEAAXPEAUIUnknown@@I@Z.c)
 *     ?Instance@ViewManagerInteropTraceLogging@@KAPEAV1@XZ @ 0x180172848 (-Instance@ViewManagerInteropTraceLogging@@KAPEAV1@XZ.c)
 *     ??1Completer@?$static_lazy@VViewManagerInteropTraceLogging@@@details@wil@@QEAA@XZ @ 0x1801728D4 (--1Completer@-$static_lazy@VViewManagerInteropTraceLogging@@@details@wil@@QEAA@XZ.c)
 *     ?CommitImportanceVector_@ViewManagerInteropTraceLogging@@QEAAXKAEBT_RM_ACTIVITY_IMPORTANCE@@@Z @ 0x180172938 (-CommitImportanceVector_@ViewManagerInteropTraceLogging@@QEAAXKAEBT_RM_ACTIVITY_IMPORTANCE@@@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ViewWrapperBase::CommitImportanceVector(ViewWrapperBase *this)
{
  struct IUnknown *v1; // rdx
  ViewManagerBridge *v3; // rcx
  void (__fastcall *v4)(ViewManagerBridge *__hidden, struct IUnknown *, unsigned int); // rax
  __int64 v5; // r8
  _DWORD *v6; // rcx
  ViewManagerInteropTraceLogging *v7; // rcx
  _RTL_RUN_ONCE *v8; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  v1 = (struct IUnknown *)*((_QWORD *)this + 20);
  if ( v1 )
  {
    v3 = *(ViewManagerBridge **)(*((_QWORD *)this + 17) + 424LL);
    v4 = *(void (__fastcall **)(ViewManagerBridge *__hidden, struct IUnknown *, unsigned int))(*(_QWORD *)v3 + 64LL);
    v5 = *((unsigned int *)this + 63);
    if ( v4 == ViewManagerBridge::SetImportanceVectorForView )
      ViewManagerBridge::SetImportanceVectorForView(v3, v1, v5);
    else
      v4(v3, v1, v5);
    v6 = (_DWORD *)*((_QWORD *)ViewManagerInteropTraceLogging::Instance() + 1);
    if ( v6 )
    {
      if ( *v6 )
      {
        if ( (`ViewManagerInteropTraceLogging::Instance'::`2'::`local static guard' & 1) == 0 )
        {
          `ViewManagerInteropTraceLogging::Instance'::`2'::`local static guard' |= 1u;
          atexit(`ViewManagerInteropTraceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
        }
        InitOnceBeginInitialize(&`ViewManagerInteropTraceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
        if ( fPending )
        {
          v9 = 0;
          Context = &qword_1807879A0;
          v8 = &`ViewManagerInteropTraceLogging::Instance'::`2'::wrapper;
          qword_1807879A0 = (__int64)&ViewManagerInteropTraceLogging::`vftable';
          wil::details::static_lazy<ViewManagerInteropTraceLogging>::Completer::~Completer(&v8);
        }
        ViewManagerInteropTraceLogging::CommitImportanceVector_(
          v7,
          *((_DWORD *)this + 29),
          (ViewWrapperBase *)((char *)this + 252));
      }
    }
  }
}
