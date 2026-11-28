/*
 * XREFs of ?StopActivity@OnPropertyChanged@SingleViewExperienceTelemetry@@MEAAXXZ @ 0x180113170
 * Callers:
 *     ?ReportStopActivity@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x180112B1C (-ReportStopActivity@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgRefle.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180044C70 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _TlgCreateSz @ 0x18010EE20 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     ?LockExclusive@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180112B84 (-LockExclusive@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 *     ?zInternalStop@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180112C28 (-zInternalStop@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     ?Instance@SingleViewExperienceLogging@@KAPEAV1@XZ @ 0x18012A520 (-Instance@SingleViewExperienceLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

void __fastcall SingleViewExperienceTelemetry::OnPropertyChanged::StopActivity(
        SingleViewExperienceTelemetry::OnPropertyChanged *this)
{
  __int64 v1; // rdi
  int v3; // eax
  __int64 v4; // rdi
  RTL_SRWLOCK *v5; // rcx
  const struct _TlgProvider_t *v6; // rdi
  char *v7; // rbx
  _QWORD *v8; // rax
  struct SingleViewExperienceLogging *v9; // rax
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  const WCHAR *v12; // rdx
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  TraceLoggingHProvider v16; // r10
  int v17; // ecx
  DWORD CurrentThreadId; // eax
  _QWORD *v19; // rcx
  DWORD v20; // [rsp+30h] [rbp-D0h] BYREF
  int v21; // [rsp+34h] [rbp-CCh] BYREF
  BOOL fPending[2]; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+48h] [rbp-B8h] BYREF
  char v25[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v26; // [rsp+70h] [rbp-90h]
  __int64 v27; // [rsp+78h] [rbp-88h]
  DWORD *v28; // [rsp+80h] [rbp-80h]
  __int64 v29; // [rsp+88h] [rbp-78h]
  char pData[32]; // [rsp+90h] [rbp-70h] BYREF
  int *v31; // [rsp+B0h] [rbp-50h]
  __int64 v32; // [rsp+B8h] [rbp-48h]
  char v33[16]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  char v36[16]; // [rsp+E0h] [rbp-20h] BYREF
  LPVOID *p_Context; // [rsp+F0h] [rbp-10h]
  __int64 v38; // [rsp+F8h] [rbp-8h]
  char v39[16]; // [rsp+100h] [rbp+0h] BYREF
  DWORD *v40; // [rsp+110h] [rbp+10h]
  __int64 v41; // [rsp+118h] [rbp+18h]
  char v42[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v43; // [rsp+130h] [rbp+30h]
  __int64 v44; // [rsp+138h] [rbp+38h]
  char v45[16]; // [rsp+140h] [rbp+40h] BYREF
  char v46[16]; // [rsp+150h] [rbp+50h] BYREF
  BOOL *v47; // [rsp+160h] [rbp+60h]
  __int64 v48; // [rsp+168h] [rbp+68h]
  char v49[16]; // [rsp+170h] [rbp+70h] BYREF
  char v50[16]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v1 = *((_QWORD *)this + 6);
  v3 = *(_DWORD *)(v1 + 76);
  if ( v3 < 0 && v3 == *(_DWORD *)(v1 + 84) )
    v4 = v1 + 80;
  else
    v4 = 0LL;
  if ( v4 )
  {
    wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v9 = SingleViewExperienceLogging::Instance();
    if ( **((_DWORD **)v9 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v9 + 1), 0x200000000000uLL) )
    {
      v10 = *(const CHAR **)(v4 + 48);
      v24 = *(_DWORD *)(v4 + 4);
      v31 = &v24;
      v32 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v33, v10);
      v11 = *(const CHAR **)(v4 + 120);
      v34 = v4 + 56;
      v35 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v36, v11);
      v12 = *(const WCHAR **)(v4 + 16);
      LODWORD(Context) = *(_DWORD *)v4;
      p_Context = &Context;
      v38 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v39, v12);
      v13 = *(const CHAR **)(v4 + 64);
      v20 = *(_DWORD *)(v4 + 24);
      v40 = &v20;
      v41 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, v13);
      v14 = *(const CHAR **)(v4 + 80);
      v21 = *(_DWORD *)(v4 + 72);
      v43 = &v21;
      v44 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v14);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, *(LPCWSTR *)(v4 + 88));
      v15 = *(const CHAR **)(v4 + 104);
      fPending[0] = *(_DWORD *)(v4 + 96);
      v47 = fPending;
      v48 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, *(LPCWSTR *)(v4 + 112));
      TlgWrite(v16, &unk_18068B7F6, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)this,
      (RTL_SRWLOCK **)fPending);
    v5 = *(RTL_SRWLOCK **)fPending;
    **((_DWORD **)this + 6) = 2;
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    if ( (`SingleViewExperienceLogging::Instance'::`2'::`local static guard' & 1) == 0 )
    {
      `SingleViewExperienceLogging::Instance'::`2'::`local static guard' |= 1u;
      atexit(`SingleViewExperienceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
    }
    InitOnceBeginInitialize(&`SingleViewExperienceLogging::Instance'::`2'::wrapper, 0, fPending, &Context);
    if ( fPending[0] )
    {
      Context = qword_1807870F8;
      qword_1807870F8[0] = &SingleViewExperienceLogging::`vftable';
      qword_180787110 = (__int64)&`SingleViewExperienceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      wil::TraceLoggingProvider::Register(
        (wil::TraceLoggingProvider *)qword_1807870F8,
        (const struct _TlgProvider_t *const)&`SingleViewExperienceLogging::StaticHandle::StaticHandle'::`2'::__hInner);
      InitOnceComplete(&`SingleViewExperienceLogging::Instance'::`2'::wrapper, 0, qword_1807870F8);
    }
    v6 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
    if ( *(_DWORD *)v6 > 5u
      && (*((_QWORD *)v6 + 2) & 0x200000000000LL) != 0
      && (*((_QWORD *)v6 + 3) & 0x200000000000LL) == *((_QWORD *)v6 + 3) )
    {
      v17 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v26 = &v21;
      v21 = v17;
      v27 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v29 = 4LL;
      v20 = CurrentThreadId;
      v28 = &v20;
      TlgWrite(v6, &unk_18068B7B4, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v25);
    }
  }
  if ( *((_DWORD *)this + 8) )
  {
    v7 = (char *)this + 8;
    if ( *((_DWORD *)v7 + 6) != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3AF,
        (__int64)"internal\\sdk\\inc\\wil/result.h",
        (const char *)0x8007029CLL);
    v8 = *(_QWORD **)v7;
    *((_DWORD *)v7 + 6) = 0;
    if ( *v8 )
    {
      while ( **(char ***)v7 != v7 )
      {
        v19 = (_QWORD *)(**(_QWORD **)v7 + 16LL);
        *(_QWORD *)v7 = v19;
        if ( !*v19 )
          goto LABEL_18;
      }
      **(_QWORD **)v7 = *((_QWORD *)v7 + 2);
    }
LABEL_18:
    *(_QWORD *)v7 = 0LL;
  }
}
