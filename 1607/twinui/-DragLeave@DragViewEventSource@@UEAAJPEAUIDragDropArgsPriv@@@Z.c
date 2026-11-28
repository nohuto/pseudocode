/*
 * XREFs of ?DragLeave@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x18034A0F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_f9b439206868c160a7c031178ea33529_@@@details@0@$$QEAV_lambda_f9b439206868c160a7c031178ea33529_@@@Z @ 0x1800449C8 (--$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_f9b43.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$_CallHandler@V_lambda_84a316294b58372574e1e36da77c32bd_@@@DragViewEventSource@@AEAAJAEBV_lambda_84a316294b58372574e1e36da77c32bd_@@@Z @ 0x18034947C (--$_CallHandler@V_lambda_84a316294b58372574e1e36da77c32bd_@@@DragViewEventSource@@AEAAJAEBV_lamb.c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x18034AB54 (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
 *     ?_IsSupportedOperation@DragViewEventSource@@AEBA_NPEAUIDragDropArgsPriv@@@Z @ 0x18034AD74 (-_IsSupportedOperation@DragViewEventSource@@AEBA_NPEAUIDragDropArgsPriv@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DragViewEventSource::DragLeave(struct _GUID *this, struct IDragDropArgsPriv *a2)
{
  DragViewEventSource *v4; // rcx
  int OperationId; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v8; // [rsp+28h] [rbp-29h] BYREF
  struct IDragDropArgsPriv *v9; // [rsp+30h] [rbp-21h] BYREF
  __int128 v10; // [rsp+38h] [rbp-19h] BYREF
  _BYTE v11[8]; // [rsp+48h] [rbp-9h] BYREF
  _BYTE v12[8]; // [rsp+50h] [rbp-1h] BYREF
  _QWORD v13[2]; // [rsp+58h] [rbp+7h] BYREF
  char v14; // [rsp+68h] [rbp+17h]
  __int64 v15; // [rsp+70h] [rbp+1Fh]
  struct _GUID v16; // [rsp+78h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v15 = -2LL;
  v9 = a2;
  if ( !DragViewEventSource::_IsSupportedOperation((DragViewEventSource *)this[-1].Data4, a2) )
    return 0LL;
  v8 = 0;
  *(_QWORD *)&v10 = &v9;
  *((_QWORD *)&v10 + 1) = &v8;
  wil::ScopeExit<_lambda_f9b439206868c160a7c031178ea33529_>((__int64)v13, &v10);
  OperationId = DragViewEventSource::_GetOperationId(v4, v9, &v16);
  v6 = OperationId;
  if ( OperationId >= 0 )
  {
    OperationId = (*(__int64 (__fastcall **)(struct IDragDropArgsPriv *, _BYTE *, _BYTE *))(*(_QWORD *)v9 + 24LL))(
                    v9,
                    v12,
                    v11);
    v6 = OperationId;
    if ( OperationId >= 0 )
    {
      *(_QWORD *)&v10 = &v16;
      *((_QWORD *)&v10 + 1) = v12;
      OperationId = DragViewEventSource::_CallHandler<_lambda_84a316294b58372574e1e36da77c32bd_>(
                      (__int64)this[-1].Data4,
                      (__int128 **)&v10);
      v6 = OperationId;
      if ( OperationId >= 0 )
      {
        this[4] = v16;
        LOBYTE(this[5].Data1) = 1;
        v6 = 0;
        goto LABEL_11;
      }
      v7 = 441LL;
    }
    else
    {
      v7 = 435LL;
    }
  }
  else
  {
    v7 = 430LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
    (const char *)(unsigned int)OperationId);
LABEL_11:
  if ( v14 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v13[0] + 48LL))(*(_QWORD *)v13[0], *(unsigned int *)v13[1]);
  return v6;
}
