/*
 * XREFs of ?Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x18034A3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$ScopeExit@V_lambda_6dbbbdea2b3872cea62afbeb803e7575_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_6dbbbdea2b3872cea62afbeb803e7575_@@@details@0@$$QEAV_lambda_6dbbbdea2b3872cea62afbeb803e7575_@@@Z @ 0x1801E4F3C (--$ScopeExit@V_lambda_6dbbbdea2b3872cea62afbeb803e7575_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_6dbbb.c)
 *     ??$_CallHandler@V_lambda_109ccee232debe82242eaba21f58707f_@@@DragViewEventSource@@AEAAJAEBV_lambda_109ccee232debe82242eaba21f58707f_@@@Z @ 0x180349208 (--$_CallHandler@V_lambda_109ccee232debe82242eaba21f58707f_@@@DragViewEventSource@@AEAAJAEBV_lamb.c)
 *     _lambda_6dbbbdea2b3872cea62afbeb803e7575_::operator() @ 0x18034990C (_lambda_6dbbbdea2b3872cea62afbeb803e7575_--operator().c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x18034AB54 (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
 *     ?_IsSupportedOperation@DragViewEventSource@@AEBA_NPEAUIDragDropArgsPriv@@@Z @ 0x18034AD74 (-_IsSupportedOperation@DragViewEventSource@@AEBA_NPEAUIDragDropArgsPriv@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DragViewEventSource::Drop(DragViewEventSource *this, struct IDragDropArgsPriv *a2)
{
  char *v3; // rsi
  DragViewEventSource *v4; // rcx
  int OperationId; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rax
  bool v11; // zf
  char v12; // [rsp+28h] [rbp-49h] BYREF
  int v13; // [rsp+2Ch] [rbp-45h] BYREF
  struct IDragDropArgsPriv *v14; // [rsp+30h] [rbp-41h] BYREF
  __int128 v15; // [rsp+38h] [rbp-39h] BYREF
  struct IDragDropArgsPriv **v16; // [rsp+48h] [rbp-29h]
  int *v17; // [rsp+50h] [rbp-21h]
  _BYTE v18[8]; // [rsp+58h] [rbp-19h] BYREF
  _BYTE v19[8]; // [rsp+60h] [rbp-11h] BYREF
  __int64 v20; // [rsp+68h] [rbp-9h]
  _BYTE v21[32]; // [rsp+70h] [rbp-1h] BYREF
  char v22; // [rsp+90h] [rbp+1Fh]
  struct _GUID v23; // [rsp+98h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v20 = -2LL;
  v14 = a2;
  v3 = (char *)this - 8;
  if ( !DragViewEventSource::_IsSupportedOperation((DragViewEventSource *)((char *)this - 8), a2) )
    return 0LL;
  OperationId = DragViewEventSource::_GetOperationId(v4, v14, &v23);
  v7 = OperationId;
  if ( OperationId >= 0 )
  {
    v13 = 0;
    *(_QWORD *)&v15 = v3;
    *((_QWORD *)&v15 + 1) = &v23;
    v16 = &v14;
    v17 = &v13;
    wil::ScopeExit<_lambda_6dbbbdea2b3872cea62afbeb803e7575_>((__int64)v21, &v15);
    v8 = (*(__int64 (__fastcall **)(struct IDragDropArgsPriv *, _BYTE *, _BYTE *))(*(_QWORD *)v14 + 24LL))(
           v14,
           v19,
           v18);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v10 = *(_QWORD *)&v23.Data1 - *((_QWORD *)this + 8);
      if ( *(_QWORD *)&v23.Data1 == *((_QWORD *)this + 8) )
        v10 = *(_QWORD *)v23.Data4 - *((_QWORD *)this + 9);
      if ( v10 || (v11 = *((_BYTE *)this + 80) == 0, v12 = 1, v11) )
        v12 = 0;
      *(_QWORD *)&v15 = &v12;
      *((_QWORD *)&v15 + 1) = &v23;
      v16 = (struct IDragDropArgsPriv **)v19;
      v8 = DragViewEventSource::_CallHandler<_lambda_109ccee232debe82242eaba21f58707f_>((__int64)v3, (__int64)&v15);
      v7 = v8;
      if ( v8 >= 0 )
      {
        v15 = 0uLL;
        *((_OWORD *)this + 4) = 0uLL;
        *((_BYTE *)this + 80) = 0;
        v13 = 2;
        v7 = 0;
LABEL_16:
        if ( v22 )
        {
          v22 = 0;
          lambda_6dbbbdea2b3872cea62afbeb803e7575_::operator()((__int64)v21);
        }
        return v7;
      }
      v9 = 497LL;
    }
    else
    {
      v9 = 479LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1CB,
    (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
    (const char *)(unsigned int)OperationId);
  return v7;
}
