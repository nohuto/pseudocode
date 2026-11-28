/*
 * XREFs of ?StopActivity@ShellNotifyIcon@Shell32LoggingTelemetry@@MEAAXXZ @ 0x1800AB830
 * Callers:
 *     ?ReportStopActivity@?$ActivityBase@$00$0A@$04@wil@@AEAAXJ@Z @ 0x1800AB488 (-ReportStopActivity@-$ActivityBase@$00$0A@$04@wil@@AEAAXJ@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@$00$0A@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800AA5A4 (-LockExclusive@-$ActivityBase@$00$0A@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$resourc.c)
 *     ?zInternalStop@?$ActivityBase@$00$0A@$04@wil@@QEAAXXZ @ 0x1800AA618 (-zInternalStop@-$ActivityBase@$00$0A@$04@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800AC4A8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgCreateSz @ 0x180123AB0 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180123CAC (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall Shell32LoggingTelemetry::ShellNotifyIcon::StopActivity(Shell32LoggingTelemetry::ShellNotifyIcon *this)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  RTL_SRWLOCK *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdi
  const GUID *v8; // r8
  REGHANDLE v9; // rcx
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  const WCHAR *v12; // rdx
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  int v16; // ecx
  const CHAR *v17; // rdx
  TraceLoggingHProvider v18; // r10
  int v19; // [rsp+30h] [rbp-D0h] BYREF
  int v20; // [rsp+34h] [rbp-CCh] BYREF
  int v21; // [rsp+38h] [rbp-C8h] BYREF
  int v22; // [rsp+3Ch] [rbp-C4h] BYREF
  DWORD CurrentThreadId; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+44h] [rbp-BCh] BYREF
  int v25; // [rsp+48h] [rbp-B8h] BYREF
  int v26; // [rsp+4Ch] [rbp-B4h] BYREF
  int v27; // [rsp+50h] [rbp-B0h] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp-A8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *UserData; // [rsp+70h] [rbp-90h] BYREF
  int v31; // [rsp+78h] [rbp-88h]
  int v32; // [rsp+7Ch] [rbp-84h]
  void *v33; // [rsp+80h] [rbp-80h]
  int v34; // [rsp+88h] [rbp-78h]
  int v35; // [rsp+8Ch] [rbp-74h]
  int *v36; // [rsp+90h] [rbp-70h]
  __int64 v37; // [rsp+98h] [rbp-68h]
  DWORD *p_CurrentThreadId; // [rsp+A0h] [rbp-60h]
  __int64 v39; // [rsp+A8h] [rbp-58h]
  _BYTE v40[32]; // [rsp+B0h] [rbp-50h] BYREF
  int *v41; // [rsp+D0h] [rbp-30h]
  __int64 v42; // [rsp+D8h] [rbp-28h]
  _BYTE v43[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v44; // [rsp+F0h] [rbp-10h]
  __int64 v45; // [rsp+F8h] [rbp-8h]
  _BYTE v46[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v47; // [rsp+110h] [rbp+10h]
  __int64 v48; // [rsp+118h] [rbp+18h]
  _BYTE v49[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v50; // [rsp+130h] [rbp+30h]
  __int64 v51; // [rsp+138h] [rbp+38h]
  _BYTE v52[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v53; // [rsp+150h] [rbp+50h]
  __int64 v54; // [rsp+158h] [rbp+58h]
  _BYTE v55[16]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v56[16]; // [rsp+170h] [rbp+70h] BYREF
  int *v57; // [rsp+180h] [rbp+80h]
  __int64 v58; // [rsp+188h] [rbp+88h]
  _BYTE v59[16]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v60[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  int *v61; // [rsp+1B0h] [rbp+B0h]
  __int64 v62; // [rsp+1B8h] [rbp+B8h]
  int *v63; // [rsp+1C0h] [rbp+C0h]
  __int64 v64; // [rsp+1C8h] [rbp+C8h]
  _BYTE v65[16]; // [rsp+1D0h] [rbp+D0h] BYREF

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[21];
  if ( v3 < 0 && v3 == v1[23] )
    v4 = v1 + 22;
  else
    v4 = 0LL;
  if ( v4 )
  {
    wil::ActivityBase<1,0,5>::zInternalStop((__int64)this);
    if ( **(_DWORD **)(*((_QWORD *)this + 6) + 40LL) > 5u )
    {
      v10 = (const CHAR *)*((_QWORD *)v4 + 6);
      v20 = v4[1];
      v41 = &v20;
      v42 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v10);
      v11 = (const CHAR *)*((_QWORD *)v4 + 15);
      v44 = v4 + 14;
      v45 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v11);
      v12 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v26 = *v4;
      v47 = &v26;
      v48 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, v12);
      v13 = (const CHAR *)*((_QWORD *)v4 + 8);
      v22 = v4[6];
      v50 = &v22;
      v51 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v13);
      v14 = (const CHAR *)*((_QWORD *)v4 + 10);
      v25 = v4[18];
      v53 = &v25;
      v54 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v14);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCWSTR *)v4 + 11));
      v15 = (const CHAR *)*((_QWORD *)v4 + 13);
      v24 = v4[24];
      v57 = &v24;
      v58 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, *((LPCWSTR *)v4 + 14));
      v16 = v4[2];
      v17 = (const CHAR *)*((_QWORD *)v4 + 5);
      v61 = &v27;
      v19 = v4[15];
      v27 = v16;
      v63 = &v19;
      v62 = 4LL;
      v64 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, v17);
      TlgWrite(v18, &unk_180645E36, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)v40);
    }
  }
  else
  {
    wil::ActivityBase<1,0,5>::LockExclusive((__int64)this, &SRWLock);
    v5 = SRWLock;
    **((_DWORD **)this + 6) = 2;
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    v6 = *((_QWORD *)this + 6);
    v7 = *(_QWORD *)(v6 + 40);
    if ( *(_DWORD *)v7 > 5u )
    {
      v21 = *(_DWORD *)(v6 + 84);
      v36 = &v21;
      v37 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v39 = 4LL;
      v8 = (const GUID *)(*((_QWORD *)this + 6) + 8LL);
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v7 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180645DF6 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v9 = *(_QWORD *)(v7 + 32);
      EventDescriptor.Keyword = 0LL;
      v31 = *UserData;
      v33 = &unk_180645E01;
      v32 = 2;
      v34 = 52;
      v35 = 1;
      EtwEventWriteTransfer(v9, &EventDescriptor, v8, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((Shell32LoggingTelemetry::ShellNotifyIcon *)((char *)this + 8));
}
