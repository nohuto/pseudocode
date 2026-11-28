/*
 * XREFs of ?SetSizeConstraintsForDpi@AppSizeConstraintsCache@@EEAAJIAEBUAPP_SIZE_CONSTRAINTS@@@Z @ 0x180172580
 * Callers:
 *     ?SetSizeConstraintsForDpi@CWin32ApplicationView@@UEAAJPEBIPEBUtagSIZE@@1@Z @ 0x18009D160 (-SetSizeConstraintsForDpi@CWin32ApplicationView@@UEAAJPEBIPEBUtagSIZE@@1@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?Instance@ApplicationViewTelemetry@ApplicationViewManagement@@KAPEAV12@XZ @ 0x1801727B8 (-Instance@ApplicationViewTelemetry@ApplicationViewManagement@@KAPEAV12@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AppSizeConstraintsCache::SetSizeConstraintsForDpi(
        AppSizeConstraintsCache *this,
        int a2,
        const struct APP_SIZE_CONSTRAINTS *a3)
{
  unsigned __int64 v6; // rax
  __int128 v7; // xmm0
  __int64 v8; // r8
  int v9; // ebx
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rbx
  char *v16; // r14
  unsigned __int64 v17; // r12
  __int64 v18; // rdx
  int v19; // ecx
  _DWORD *v20; // rcx
  const struct _TlgProvider_t *v21; // rcx
  _DWORD *v23; // rcx
  LPMALLOC ppMalloc; // [rsp+38h] [rbp-89h] BYREF
  BOOL fPending; // [rsp+40h] [rbp-81h] BYREF
  LPVOID Context; // [rsp+48h] [rbp-79h] BYREF
  __int64 v27; // [rsp+50h] [rbp-71h] BYREF
  __int64 v28; // [rsp+58h] [rbp-69h] BYREF
  _BYTE v29[20]; // [rsp+60h] [rbp-61h]
  _BYTE pData[32]; // [rsp+78h] [rbp-49h] BYREF
  LPMALLOC *p_ppMalloc; // [rsp+98h] [rbp-29h]
  __int64 v32; // [rsp+A0h] [rbp-21h]
  __int64 *v33; // [rsp+A8h] [rbp-19h]
  __int64 v34; // [rsp+B0h] [rbp-11h]
  char *v35; // [rsp+B8h] [rbp-9h]
  __int64 v36; // [rsp+C0h] [rbp-1h]
  __int64 *v37; // [rsp+C8h] [rbp+7h]
  __int64 v38; // [rsp+D0h] [rbp+Fh]
  char *v39; // [rsp+D8h] [rbp+17h]
  __int64 v40; // [rsp+E0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v6 = 0LL;
  if ( *((_QWORD *)this + 3) )
  {
    v23 = (_DWORD *)*((_QWORD *)this + 2);
    while ( a2 != *v23 )
    {
      ++v6;
      v23 += 5;
      if ( v6 >= *((_QWORD *)this + 3) )
        goto LABEL_2;
    }
    *(_OWORD *)(*((_QWORD *)this + 2) + 20 * v6 + 4) = *(_OWORD *)a3;
    goto LABEL_23;
  }
LABEL_2:
  v7 = *(_OWORD *)a3;
  v8 = *((_QWORD *)this + 3);
  v9 = 0;
  v10 = *((_QWORD *)this + 5);
  *(_DWORD *)v29 = a2;
  *(_OWORD *)&v29[4] = v7;
  if ( v8 == v10 )
  {
    v11 = v8 + 1;
    v12 = 4294967294LL;
    v9 = -2147024774;
    if ( v11 <= 0xFFFFFFFE )
    {
      v9 = 0;
      if ( v11 > v10 )
      {
        v13 = 2 * v10;
        if ( !is_mul_ok(v10, 2uLL) )
        {
          v9 = -2147024362;
          goto LABEL_22;
        }
        if ( v10 > 0x1000 )
          v13 = v10 + 4096;
        v14 = v13;
        if ( v11 > v13 )
          v14 = v11;
        if ( v14 <= 0xFFFFFFFE )
        {
          v12 = v13;
          if ( v11 > v13 )
            v12 = v11;
        }
        v15 = 20 * v12;
        if ( is_mul_ok(v12, 0x14uLL) )
        {
          v16 = (char *)CoTaskMemRealloc(*((LPVOID *)this + 2), 20 * v12);
          if ( !v16 )
          {
            v9 = -2147024882;
            goto LABEL_22;
          }
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v17 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v16);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
            if ( v17 > v15 )
              memset_0(&v16[v15], 0, v17 - v15);
          }
          v9 = 0;
          *((_QWORD *)this + 5) = v12;
          *((_QWORD *)this + 2) = v16;
        }
        else
        {
          v9 = -2147024362;
        }
      }
    }
    if ( v9 < 0 )
    {
LABEL_40:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5E,
        (__int64)"shell\\twinui\\appviewmanager\\lib\\appsizeconstraintscache.cpp",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
  }
  ++*((_QWORD *)this + 3);
  v18 = *((_QWORD *)this + 2) + 4 * (5LL * *((_QWORD *)this + 3) - 5);
  if ( v18 )
  {
    v19 = *(_DWORD *)&v29[16];
    *(_OWORD *)v18 = *(_OWORD *)v29;
    *(_DWORD *)(v18 + 16) = v19;
  }
LABEL_22:
  if ( v9 < 0 )
    goto LABEL_40;
LABEL_23:
  v20 = (_DWORD *)*((_QWORD *)ApplicationViewManagement::ApplicationViewTelemetry::Instance() + 1);
  if ( v20 && *v20 )
  {
    v28 = *((_QWORD *)a3 + 1);
    v27 = *(_QWORD *)a3;
    LODWORD(ppMalloc) = a2;
    ApplicationViewManagement::ApplicationViewTelemetry::Instance();
    if ( (`ApplicationViewManagementLogging::Instance'::`2'::`local static guard' & 1) == 0 )
    {
      `ApplicationViewManagementLogging::Instance'::`2'::`local static guard' |= 1u;
      atexit(`ApplicationViewManagementLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
    }
    InitOnceBeginInitialize(&`ApplicationViewManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      Context = qword_180787D50;
      qword_180787D50[0] = &ApplicationViewManagementLogging::`vftable';
      qword_180787D68 = (__int64)&`ApplicationViewManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      wil::TraceLoggingProvider::Register(
        (wil::TraceLoggingProvider *)qword_180787D50,
        (const struct _TlgProvider_t *const)&`ApplicationViewManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner);
      InitOnceComplete(&`ApplicationViewManagementLogging::Instance'::`2'::wrapper, 0, qword_180787D50);
    }
    v21 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
    if ( *(_DWORD *)v21 > 5u
      && (*((_QWORD *)v21 + 2) & 0x400000000000LL) != 0
      && (*((_QWORD *)v21 + 3) & 0x400000000000LL) == *((_QWORD *)v21 + 3) )
    {
      v32 = 4LL;
      p_ppMalloc = &ppMalloc;
      v33 = &v27;
      v35 = (char *)&v27 + 4;
      v37 = &v28;
      v39 = (char *)&v28 + 4;
      v34 = 4LL;
      v36 = 4LL;
      v38 = 4LL;
      v40 = 4LL;
      TlgWrite(v21, &unk_1806830AD, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return 0LL;
}
