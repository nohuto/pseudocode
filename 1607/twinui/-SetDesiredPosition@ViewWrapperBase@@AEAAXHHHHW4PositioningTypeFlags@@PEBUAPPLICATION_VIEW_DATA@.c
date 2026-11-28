/*
 * XREFs of ?SetDesiredPosition@ViewWrapperBase@@AEAAXHHHHW4PositioningTypeFlags@@PEBUAPPLICATION_VIEW_DATA@@@Z @ 0x18011E120
 * Callers:
 *     ?SetPositionAndViewData@ViewWrapperBase@@UEAAJPEBUtagRECT@@PEBUAPPLICATION_VIEW_DATA@@@Z @ 0x18011C620 (-SetPositionAndViewData@ViewWrapperBase@@UEAAJPEBUtagRECT@@PEBUAPPLICATION_VIEW_DATA@@@Z.c)
 *     ?SetPosition@ViewWrapperBase@@UEAAJPEBUtagRECT@@@Z @ 0x18011C780 (-SetPosition@ViewWrapperBase@@UEAAJPEBUtagRECT@@@Z.c)
 *     ?SetSize@ViewWrapperBase@@UEAAJUSize@Foundation@Windows@@@Z @ 0x18054A4B0 (-SetSize@ViewWrapperBase@@UEAAJUSize@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?v_SetDesiredPosition_HasViewDataChanged@UAPViewWrapper@@EEBA_NPEBUAPPLICATION_VIEW_DATA@@@Z @ 0x180053630 (-v_SetDesiredPosition_HasViewDataChanged@UAPViewWrapper@@EEBA_NPEBUAPPLICATION_VIEW_DATA@@@Z.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_50b3f89cea81ac99891e676c02ace6a0_@@$0A@@std@@V?$allocator@V?$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@X_NU_Nil@2@U42@U42@U42@U42@U42@@std@@UEAAX$$QEA_N@Z @ 0x1800BCAD0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_50b3f89cea81ac99891e676c02ace6a0_@@$0A@@std@@V-.c)
 *     ?v_SetDesiredPosition_HasViewDataChanged@LegacyViewWrapper@@EEBA_NPEBUAPPLICATION_VIEW_DATA@@@Z @ 0x1800CB120 (-v_SetDesiredPosition_HasViewDataChanged@LegacyViewWrapper@@EEBA_NPEBUAPPLICATION_VIEW_DATA@@@Z.c)
 *     ?v_SetDesiredPosition_OnBeforePositionWindow@LegacyViewWrapper@@EEAAX_N0@Z @ 0x1800CB540 (-v_SetDesiredPosition_OnBeforePositionWindow@LegacyViewWrapper@@EEAAX_N0@Z.c)
 *     ?v_CanPositionWindow@LegacyViewWrapper@@EEAA_NXZ @ 0x1800CB5D0 (-v_CanPositionWindow@LegacyViewWrapper@@EEAA_NXZ.c)
 *     ?SetBoundsForView@ViewManagerBridge@@UEAAXPEAUIUnknown@@AEBUtagRECT@@AEBUAPPLICATION_VIEW_DATA@@@Z @ 0x180125390 (-SetBoundsForView@ViewManagerBridge@@UEAAXPEAUIUnknown@@AEBUtagRECT@@AEBUAPPLICATION_VIEW_DATA@@.c)
 *     ?Set@WaitFlags@WindowReadyState@@QEAAXPEBV2@W4WindowReadinessWaitFlags@@@Z @ 0x180126DDC (-Set@WaitFlags@WindowReadyState@@QEAAXPEBV2@W4WindowReadinessWaitFlags@@@Z.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ??$WindowReadiness_PendingPositionAdded@AEBQEAUHWND__@@AEA_KAEBJAEBJ@ViewManagerInteropTraceLogging@@SAXAEBQEAUHWND__@@AEA_KAEBJ2@Z @ 0x180177C00 (--$WindowReadiness_PendingPositionAdded@AEBQEAUHWND__@@AEA_KAEBJAEBJ@ViewManagerInteropTraceLogg.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x1801AB950 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802F6660 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ViewWrapperBase::SetDesiredPosition(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        unsigned int a5,
        char a6,
        struct APPLICATION_VIEW_DATA *a7)
{
  __int64 v11; // rdi
  __int64 v12; // rdx
  const struct APPLICATION_VIEW_DATA *v13; // r8
  char v14; // di
  char v15; // si
  char v16; // r12
  char v17; // r14
  void (__fastcall *v18)(LegacyViewWrapper *, char, char); // rax
  __int64 (__fastcall *v19)(LegacyViewWrapper *); // rax
  UINT uFlags; // eax
  int v22; // r13d
  int cy; // r12d
  const char *v24; // r9
  __int64 *v25; // rdi
  int *v26; // r15
  _QWORD *v27; // rcx
  int v28; // r12d
  __int64 v29; // r10
  __int64 v30; // rcx
  __int64 (__fastcall *v31)(__int64, char *); // rax
  struct IUnknown *v32; // rdx
  ViewManagerBridge *v33; // rcx
  const struct APPLICATION_VIEW_DATA *v34; // r9
  const struct tagRECT *v35; // r8
  void (__fastcall *v36)(ViewManagerBridge *__hidden, struct IUnknown *, const struct tagRECT *, const struct APPLICATION_VIEW_DATA *); // rax
  __int64 (__fastcall *v37)(__int64, struct APPLICATION_VIEW_DATA *); // rax
  char HasViewDataChanged; // al
  int v39; // ecx
  int v40; // r14d
  int v41; // eax
  int v42; // r12d
  char v43[4]; // [rsp+48h] [rbp-91h] BYREF
  __int64 v44; // [rsp+4Ch] [rbp-8Dh]
  unsigned __int64 v45; // [rsp+54h] [rbp-85h] BYREF
  BOOL fPending; // [rsp+5Ch] [rbp-7Dh] BYREF
  int v47; // [rsp+60h] [rbp-79h] BYREF
  int v48; // [rsp+64h] [rbp-75h]
  LPVOID Context; // [rsp+68h] [rbp-71h] BYREF
  __int64 v50; // [rsp+70h] [rbp-69h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+78h] [rbp-61h] BYREF
  __int64 v52; // [rsp+88h] [rbp-51h]
  __int64 v53; // [rsp+90h] [rbp-49h]
  unsigned __int16 *v54; // [rsp+98h] [rbp-41h] BYREF
  int v55; // [rsp+A0h] [rbp-39h]
  int v56; // [rsp+A4h] [rbp-35h]
  void *v57; // [rsp+A8h] [rbp-31h]
  int v58; // [rsp+B0h] [rbp-29h]
  int v59; // [rsp+B4h] [rbp-25h]
  __int64 *v60; // [rsp+B8h] [rbp-21h]
  __int64 v61; // [rsp+C0h] [rbp-19h]
  int *v62; // [rsp+C8h] [rbp-11h]
  __int64 v63; // [rsp+D0h] [rbp-9h]
  unsigned __int64 *v64; // [rsp+D8h] [rbp-1h]
  __int64 v65; // [rsp+E0h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+47h]

  v52 = -2LL;
  v11 = a1 + 144;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 144));
  v53 = v11;
  v14 = a6;
  v15 = 1;
  if ( (a6 & 1) != 0 )
  {
    if ( *(_DWORD *)(a1 + 168) == a2 && *(_DWORD *)(a1 + 172) == a3 )
    {
      v14 = a6 & 0xFE;
    }
    else
    {
      v39 = *(_DWORD *)(a1 + 172);
      v40 = a3 - v39;
      v41 = *(_DWORD *)(a1 + 168);
      v42 = a2 - v41;
      *(_DWORD *)(a1 + 168) = v42 + v41;
      *(_DWORD *)(a1 + 176) += v42;
      *(_DWORD *)(a1 + 180) += v40;
      *(_DWORD *)(a1 + 172) = v39 + v40;
    }
  }
  v16 = 0;
  v48 = v14 & 2;
  if ( (v14 & 2) != 0 )
  {
    v12 = a5;
    if ( *(_DWORD *)(a1 + 176) - *(_DWORD *)(a1 + 168) != a4 || *(_DWORD *)(a1 + 180) - *(_DWORD *)(a1 + 172) != a5 )
    {
      *(_DWORD *)(a1 + 176) = a4 + *(_DWORD *)(a1 + 168);
      *(_DWORD *)(a1 + 180) = a5 + *(_DWORD *)(a1 + 172);
      v16 = 1;
    }
  }
  if ( a7 )
  {
    v37 = *(__int64 (__fastcall **)(__int64, struct APPLICATION_VIEW_DATA *))(*(_QWORD *)a1 + 136LL);
    if ( (char *)v37 == (char *)UAPViewWrapper::v_SetDesiredPosition_HasViewDataChanged )
    {
      HasViewDataChanged = UAPViewWrapper::v_SetDesiredPosition_HasViewDataChanged((UAPViewWrapper *)a1, a7);
    }
    else if ( (char *)v37 == (char *)LegacyViewWrapper::v_SetDesiredPosition_HasViewDataChanged )
    {
      HasViewDataChanged = LegacyViewWrapper::v_SetDesiredPosition_HasViewDataChanged((LegacyViewWrapper *)a1, a7, v13);
    }
    else
    {
      HasViewDataChanged = v37(a1, a7);
    }
    v17 = HasViewDataChanged;
  }
  else
  {
    v17 = 0;
  }
  if ( v17 )
  {
    *(_OWORD *)(a1 + 188) = *(_OWORD *)a7;
    *(_QWORD *)(a1 + 204) = *((_QWORD *)a7 + 2);
  }
  if ( (v14 & 3) != 0 || v17 )
  {
    v18 = *(void (__fastcall **)(LegacyViewWrapper *, char, char))(*(_QWORD *)a1 + 144LL);
    LOBYTE(v13) = v17;
    LOBYTE(v12) = v16;
    if ( v18 == LegacyViewWrapper::v_SetDesiredPosition_OnBeforePositionWindow )
      LegacyViewWrapper::v_SetDesiredPosition_OnBeforePositionWindow((LegacyViewWrapper *)a1, v16, v17);
    else
      v18((LegacyViewWrapper *)a1, v12, (char)v13);
    if ( *(_QWORD *)(a1 + 216) )
    {
      v19 = *(__int64 (__fastcall **)(LegacyViewWrapper *))(*(_QWORD *)a1 + 112LL);
      if ( v19 == LegacyViewWrapper::v_CanPositionWindow
         ? LegacyViewWrapper::v_CanPositionWindow((LegacyViewWrapper *)a1)
         : (unsigned __int8)v19((LegacyViewWrapper *)a1) )
      {
        if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 104LL))(a1) )
          v14 &= ~2u;
        uFlags = 82964;
        if ( (v14 & 1) == 0 )
          uFlags = 82966;
        if ( (v14 & 2) == 0 )
          uFlags |= 1u;
        v22 = *(_DWORD *)(a1 + 176) - *(_DWORD *)(a1 + 168);
        cy = *(_DWORD *)(a1 + 180) - *(_DWORD *)(a1 + 172);
        if ( SetWindowPos(*(HWND *)(a1 + 216), 0LL, *(_DWORD *)(a1 + 168), *(_DWORD *)(a1 + 172), v22, cy, uFlags) )
        {
          v25 = (__int64 *)(a1 + 256);
          v26 = (int *)(a1 + 264);
          BYTE4(v44) = *(_DWORD *)(a1 + 264) == 0;
          v27 = (_QWORD *)(a1 + 284);
          if ( v22 != *(_DWORD *)(a1 + 284) || cy != *(_DWORD *)(a1 + 288) )
          {
            if ( *(_BYTE *)(a1 + 280) )
            {
              WindowReadyState::WaitFlags::Set(a1 + 264, a1 + 256, 2LL);
              v27 = (_QWORD *)(a1 + 284);
            }
            v45 = __PAIR64__(cy, v22);
            *v27 = __PAIR64__(cy, v22);
          }
          ++*(_QWORD *)(a1 + 272);
          ViewManagerInteropTraceLogging::WindowReadiness_PendingPositionAdded<HWND__ * const &,unsigned __int64 &,long const &,long const &>(
            a1 + 256,
            a1 + 272,
            v27,
            a1 + 288);
          v28 = *v26;
          *v26 |= 8u;
          if ( (`ViewManagerInteropLogging::Instance'::`2'::`local static guard' & 1) == 0 )
          {
            `ViewManagerInteropLogging::Instance'::`2'::`local static guard' |= 1u;
            atexit(`ViewManagerInteropLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
          }
          InitOnceBeginInitialize(&`ViewManagerInteropLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
          if ( fPending )
          {
            Context = qword_180787970;
            qword_180787970[0] = &ViewManagerInteropLogging::`vftable';
            qword_180787988 = (__int64)&`ViewManagerInteropLogging::StaticHandle::StaticHandle'::`2'::__hInner;
            wil::TraceLoggingProvider::Register(
              (wil::TraceLoggingProvider *)qword_180787970,
              (const struct _TlgProvider_t *const)&`ViewManagerInteropLogging::StaticHandle::StaticHandle'::`2'::__hInner);
            InitOnceComplete(&`ViewManagerInteropLogging::Instance'::`2'::wrapper, 0, qword_180787970);
          }
          v29 = *((_QWORD *)Context + 1);
          if ( *(_DWORD *)v29 > 5u )
          {
            v50 = *v25;
            v60 = &v50;
            v61 = 8LL;
            v47 = v28;
            v62 = &v47;
            v63 = 4LL;
            LODWORD(v45) = *v26;
            v64 = &v45;
            v65 = 4LL;
            *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1806A08BC - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
            *(_DWORD *)&EventDescriptor.Level = 5;
            EventDescriptor.Keyword = 0LL;
            v54 = *(unsigned __int16 **)(v29 + 8);
            v55 = *v54;
            v56 = 2;
            v57 = &unk_1806A08C7;
            v58 = 66;
            v59 = 1;
            EventWriteTransfer(*(_QWORD *)(v29 + 32), &EventDescriptor, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&v54);
          }
          if ( !*v25 || *v26 )
            v15 = 0;
          if ( BYTE4(v44) != v15 )
          {
            v43[0] = v15;
            v30 = *(_QWORD *)(a1 + 320);
            if ( !v30 )
              std::_Xbad_function_call();
            v31 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v30 + 16LL);
            if ( v31 == std::_Func_impl<std::_Callable_obj<_lambda_50b3f89cea81ac99891e676c02ace6a0_,0>,std::allocator<std::_Func_class<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call )
              std::_Func_impl<std::_Callable_obj<_lambda_50b3f89cea81ac99891e676c02ace6a0_,0>,std::allocator<std::_Func_class<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
                v30,
                v43);
            else
              v31(v30, v43);
          }
        }
        else
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x5BA,
            (unsigned int)"shell\\twinui\\viewmanagerinterop\\lib\\viewwrapperbase.cpp",
            v24);
        }
      }
    }
    if ( v48 || v17 )
    {
      v32 = *(struct IUnknown **)(a1 + 160);
      if ( v32 )
      {
        v33 = *(ViewManagerBridge **)(*(_QWORD *)(a1 + 136) + 424LL);
        v34 = (const struct APPLICATION_VIEW_DATA *)(a1 + 188);
        v35 = (const struct tagRECT *)(a1 + 168);
        v36 = *(void (__fastcall **)(ViewManagerBridge *__hidden, struct IUnknown *, const struct tagRECT *, const struct APPLICATION_VIEW_DATA *))(*(_QWORD *)v33 + 56LL);
        if ( v36 == ViewManagerBridge::SetBoundsForView )
          ViewManagerBridge::SetBoundsForView(v33, v32, v35, v34);
        else
          v36(v33, v32, v35, v34);
      }
    }
  }
  if ( a1 != -144 )
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 144));
}
