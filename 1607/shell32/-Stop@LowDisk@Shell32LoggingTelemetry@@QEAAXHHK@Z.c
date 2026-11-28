/*
 * XREFs of ?Stop@LowDisk@Shell32LoggingTelemetry@@QEAAXHHK@Z @ 0x1802B1C80
 * Callers:
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802B2EAC (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800A8124 (-IgnoreCurrentThread@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflect.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     ?Instance@Shell32Logging@@KAPEAV1@XZ @ 0x1800AC1AC (-Instance@Shell32Logging@@KAPEAV1@XZ.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x1800F7248 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18047BE80 (-zInternalStop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 */

void __fastcall Shell32LoggingTelemetry::LowDisk::Stop(Shell32LoggingTelemetry::LowDisk *this, int a2, int a3, int a4)
{
  int *v4; // rsi
  int v7; // eax
  int *v8; // rsi
  struct Shell32Logging *v9; // rax
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  const WCHAR *v12; // rdx
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  TraceLoggingHProvider v16; // r10
  const struct _TlgProvider_t *v17; // rsi
  int v18; // ecx
  DWORD CurrentThreadId; // eax
  int v20; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v21; // [rsp+3Ch] [rbp-CCh] BYREF
  int v22; // [rsp+40h] [rbp-C8h] BYREF
  int v23; // [rsp+44h] [rbp-C4h] BYREF
  int v24; // [rsp+48h] [rbp-C0h] BYREF
  int v25; // [rsp+4Ch] [rbp-BCh] BYREF
  char v26[24]; // [rsp+58h] [rbp-B0h] BYREF
  int *v27; // [rsp+78h] [rbp-90h]
  __int64 v28; // [rsp+80h] [rbp-88h]
  DWORD *v29; // [rsp+88h] [rbp-80h]
  __int64 v30; // [rsp+90h] [rbp-78h]
  int *v31; // [rsp+98h] [rbp-70h]
  __int64 v32; // [rsp+A0h] [rbp-68h]
  int *v33; // [rsp+A8h] [rbp-60h]
  __int64 v34; // [rsp+B0h] [rbp-58h]
  int *v35; // [rsp+B8h] [rbp-50h]
  __int64 v36; // [rsp+C0h] [rbp-48h]
  char pData[32]; // [rsp+C8h] [rbp-40h] BYREF
  int *v38; // [rsp+E8h] [rbp-20h]
  __int64 v39; // [rsp+F0h] [rbp-18h]
  char v40[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v41; // [rsp+108h] [rbp+0h]
  __int64 v42; // [rsp+110h] [rbp+8h]
  char v43[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v44; // [rsp+128h] [rbp+20h]
  __int64 v45; // [rsp+130h] [rbp+28h]
  char v46[16]; // [rsp+138h] [rbp+30h] BYREF
  int *v47; // [rsp+148h] [rbp+40h]
  __int64 v48; // [rsp+150h] [rbp+48h]
  char v49[16]; // [rsp+158h] [rbp+50h] BYREF
  int *v50; // [rsp+168h] [rbp+60h]
  __int64 v51; // [rsp+170h] [rbp+68h]
  char v52[16]; // [rsp+178h] [rbp+70h] BYREF
  char v53[16]; // [rsp+188h] [rbp+80h] BYREF
  DWORD *v54; // [rsp+198h] [rbp+90h]
  __int64 v55; // [rsp+1A0h] [rbp+98h]
  char v56[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  char v57[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  int *v58; // [rsp+1C8h] [rbp+C0h]
  __int64 v59; // [rsp+1D0h] [rbp+C8h]
  int *v60; // [rsp+1D8h] [rbp+D0h]
  __int64 v61; // [rsp+1E0h] [rbp+D8h]
  int *v62; // [rsp+1E8h] [rbp+E0h]
  __int64 v63; // [rsp+1F0h] [rbp+E8h]
  int v64; // [rsp+240h] [rbp+138h] BYREF
  int v65; // [rsp+248h] [rbp+140h] BYREF

  v65 = a3;
  v64 = a2;
  v4 = (int *)*((_QWORD *)this + 6);
  v7 = v4[19];
  if ( v7 < 0 && v7 == v4[21] )
    v8 = v4 + 20;
  else
    v8 = 0LL;
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
  v9 = Shell32Logging::Instance();
  if ( v8 )
  {
    if ( **((_DWORD **)v9 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v9 + 1), 0x400000000000uLL) )
    {
      v10 = (const CHAR *)*((_QWORD *)v8 + 6);
      v23 = v8[1];
      v38 = &v23;
      v39 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v40, v10);
      v11 = (const CHAR *)*((_QWORD *)v8 + 15);
      v41 = v8 + 14;
      v42 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v11);
      v12 = (const WCHAR *)*((_QWORD *)v8 + 2);
      v24 = *v8;
      v44 = &v24;
      v45 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, v12);
      v13 = (const CHAR *)*((_QWORD *)v8 + 8);
      v25 = v8[6];
      v47 = &v25;
      v48 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v13);
      v14 = (const CHAR *)*((_QWORD *)v8 + 10);
      v20 = v8[18];
      v50 = &v20;
      v51 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v14);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, *((LPCWSTR *)v8 + 11));
      v15 = (const CHAR *)*((_QWORD *)v8 + 13);
      v21 = v8[24];
      v54 = &v21;
      v55 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, *((LPCWSTR *)v8 + 14));
      v59 = 4LL;
      v60 = &v65;
      v58 = &v64;
      v62 = &v22;
      v61 = 4LL;
      v22 = a4;
      v63 = 4LL;
      TlgWrite(v16, &unk_18062E1DE, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v17 = (const struct _TlgProvider_t *)*((_QWORD *)v9 + 1);
    if ( *(_DWORD *)v17 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v9 + 1), 0x400000000000uLL) )
    {
      v18 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v27 = &v22;
      v22 = v18;
      v28 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v30 = 4LL;
      v21 = CurrentThreadId;
      v32 = 4LL;
      v29 = &v21;
      v31 = &v64;
      v33 = &v65;
      v35 = &v20;
      v34 = 4LL;
      v20 = a4;
      v36 = 4LL;
      TlgWrite(v17, &unk_18062E17A, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)v26);
    }
  }
  wil::ActivityBase<DesktopIconLayoutLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
