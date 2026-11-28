/*
 * XREFs of ?DragOver@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x18034A240
 * Callers:
 *     <none>
 * Callees:
 *     ??$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_f9b439206868c160a7c031178ea33529_@@@details@0@$$QEAV_lambda_f9b439206868c160a7c031178ea33529_@@@Z @ 0x1800449C8 (--$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_f9b43.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@@Details@WRL@Microsoft@@YAJPEAPEAUIDragUIOverridePriv@@@Z @ 0x18034913C (--$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ??$_CallHandler@V_lambda_ff32e9391f02774a68f12c4790775c58_@@@DragViewEventSource@@AEAAJAEBV_lambda_ff32e9391f02774a68f12c4790775c58_@@@Z @ 0x180349540 (--$_CallHandler@V_lambda_ff32e9391f02774a68f12c4790775c58_@@@DragViewEventSource@@AEAAJAEBV_lamb.c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x18034AB54 (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
 *     ?_IsSupportedOperation@DragViewEventSource@@AEBA_NPEAUIDragDropArgsPriv@@@Z @ 0x18034AD74 (-_IsSupportedOperation@DragViewEventSource@@AEBA_NPEAUIDragDropArgsPriv@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DragViewEventSource::DragOver(
        struct _GUID *this,
        struct IDragDropArgsPriv *a2,
        struct IDragUIOverridePriv **a3)
{
  DragViewEventSource *v6; // rcx
  int OperationId; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-39h] BYREF
  struct IDragDropArgsPriv *v11; // [rsp+28h] [rbp-31h] BYREF
  __int128 v12; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v13[8]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v14[8]; // [rsp+48h] [rbp-11h] BYREF
  _QWORD v15[2]; // [rsp+50h] [rbp-9h] BYREF
  char v16; // [rsp+60h] [rbp+7h]
  __int64 v17; // [rsp+68h] [rbp+Fh]
  struct _GUID v18; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v17 = -2LL;
  v11 = a2;
  *a3 = 0LL;
  if ( !DragViewEventSource::_IsSupportedOperation((DragViewEventSource *)this[-1].Data4, a2) )
    return 0LL;
  v10 = 0;
  *(_QWORD *)&v12 = &v11;
  *((_QWORD *)&v12 + 1) = &v10;
  wil::ScopeExit<_lambda_f9b439206868c160a7c031178ea33529_>((__int64)v15, &v12);
  OperationId = DragViewEventSource::_GetOperationId(v6, v11, &v18);
  v8 = OperationId;
  if ( OperationId >= 0 )
  {
    OperationId = (*(__int64 (__fastcall **)(struct IDragDropArgsPriv *, _BYTE *, _BYTE *))(*(_QWORD *)v11 + 24LL))(
                    v11,
                    v14,
                    v13);
    v8 = OperationId;
    if ( OperationId >= 0 )
    {
      *(_QWORD *)&v12 = &v18;
      *((_QWORD *)&v12 + 1) = v14;
      OperationId = DragViewEventSource::_CallHandler<_lambda_ff32e9391f02774a68f12c4790775c58_>(
                      (__int64)this[-1].Data4,
                      (__int128 **)&v12);
      v8 = OperationId;
      if ( OperationId >= 0 )
      {
        this[4] = v18;
        LOBYTE(this[5].Data1) = 0;
        OperationId = Microsoft::WRL::Details::MakeAndInitialize<ShellDragUIOverride,IDragUIOverridePriv>(a3);
        v8 = OperationId;
        if ( OperationId >= 0 )
        {
          v10 = 2;
          v8 = 0;
          goto LABEL_13;
        }
        v9 = 407LL;
      }
      else
      {
        v9 = 401LL;
      }
    }
    else
    {
      v9 = 395LL;
    }
  }
  else
  {
    v9 = 390LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
    (const char *)(unsigned int)OperationId);
LABEL_13:
  if ( v16 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v15[0] + 48LL))(*(_QWORD *)v15[0], *(unsigned int *)v15[1]);
  return v8;
}
