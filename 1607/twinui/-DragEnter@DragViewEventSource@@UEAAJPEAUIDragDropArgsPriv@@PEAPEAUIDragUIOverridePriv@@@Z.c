/*
 * XREFs of ?DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x180349F00
 * Callers:
 *     <none>
 * Callees:
 *     ??$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_f9b439206868c160a7c031178ea33529_@@@details@0@$$QEAV_lambda_f9b439206868c160a7c031178ea33529_@@@Z @ 0x1800449C8 (--$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_f9b43.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180165A70 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@@Details@WRL@Microsoft@@YAJPEAPEAUIDragUIOverridePriv@@@Z @ 0x18034913C (--$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ??$_CallHandler@V_lambda_75d44d828805cc733d0178b653b92217_@@@DragViewEventSource@@AEAAJAEBV_lambda_75d44d828805cc733d0178b653b92217_@@@Z @ 0x1803493A8 (--$_CallHandler@V_lambda_75d44d828805cc733d0178b653b92217_@@@DragViewEventSource@@AEAAJAEBV_lamb.c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x18034AB54 (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
 *     ?_GetSourceAppId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAPEAG@Z @ 0x18034AC6C (-_GetSourceAppId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAPEAG@Z.c)
 *     ?_IsSupportedOperation@DragViewEventSource@@AEBA_NPEAUIDragDropArgsPriv@@@Z @ 0x18034AD74 (-_IsSupportedOperation@DragViewEventSource@@AEBA_NPEAUIDragDropArgsPriv@@@Z.c)
 *     ?_RequestWindowForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@@Z @ 0x18034AF28 (-_RequestWindowForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewEventSource::DragEnter(
        struct _GUID *this,
        struct IDragDropArgsPriv *a2,
        struct IDragUIOverridePriv **a3)
{
  DragViewEventSource *Data4; // rsi
  DragViewEventSource *v7; // rcx
  int OperationId; // eax
  unsigned int v9; // ebx
  unsigned __int16 **v10; // rax
  DragViewEventSource *v11; // rcx
  int SourceAppId; // eax
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-49h] BYREF
  struct IDragDropArgsPriv *v15; // [rsp+28h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-39h] BYREF
  __int128 v17; // [rsp+38h] [rbp-31h] BYREF
  _BYTE *v18; // [rsp+48h] [rbp-21h]
  _BYTE v19[8]; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v20[8]; // [rsp+58h] [rbp-11h] BYREF
  _QWORD v21[2]; // [rsp+60h] [rbp-9h] BYREF
  char v22; // [rsp+70h] [rbp+7h]
  __int64 v23; // [rsp+78h] [rbp+Fh]
  struct _GUID v24; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v23 = -2LL;
  v15 = a2;
  *a3 = 0LL;
  Data4 = (DragViewEventSource *)this[-1].Data4;
  if ( !DragViewEventSource::_IsSupportedOperation((DragViewEventSource *)this[-1].Data4, a2) )
    return 0LL;
  v14 = 0;
  *(_QWORD *)&v17 = &v15;
  *((_QWORD *)&v17 + 1) = &v14;
  wil::ScopeExit<_lambda_f9b439206868c160a7c031178ea33529_>((__int64)v21, &v17);
  OperationId = DragViewEventSource::_GetOperationId(v7, v15, &v24);
  v9 = OperationId;
  if ( OperationId >= 0 )
  {
    pv = 0LL;
    v10 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&pv);
    SourceAppId = DragViewEventSource::_GetSourceAppId(v11, v15, v10);
    v9 = SourceAppId;
    if ( SourceAppId >= 0 )
    {
      SourceAppId = (*(__int64 (__fastcall **)(struct IDragDropArgsPriv *, _BYTE *, _BYTE *))(*(_QWORD *)v15 + 24LL))(
                      v15,
                      v20,
                      v19);
      v9 = SourceAppId;
      if ( SourceAppId >= 0 )
      {
        *(_QWORD *)&v17 = &v24;
        *((_QWORD *)&v17 + 1) = &pv;
        v18 = v20;
        SourceAppId = DragViewEventSource::_CallHandler<_lambda_75d44d828805cc733d0178b653b92217_>(
                        (__int64)Data4,
                        (__int128 **)&v17);
        v9 = SourceAppId;
        if ( SourceAppId >= 0 )
        {
          SourceAppId = DragViewEventSource::_RequestWindowForOperation(Data4, v15, &v24);
          v9 = SourceAppId;
          if ( SourceAppId >= 0 )
          {
            this[4] = v24;
            LOBYTE(this[5].Data1) = 0;
            SourceAppId = Microsoft::WRL::Details::MakeAndInitialize<ShellDragUIOverride,IDragUIOverridePriv>(a3);
            v9 = SourceAppId;
            if ( SourceAppId >= 0 )
            {
              v14 = 2;
              v9 = 0;
LABEL_17:
              if ( pv )
                CoTaskMemFree(pv);
              goto LABEL_19;
            }
            v13 = 365LL;
          }
          else
          {
            v13 = 359LL;
          }
        }
        else
        {
          v13 = 357LL;
        }
      }
      else
      {
        v13 = 351LL;
      }
    }
    else
    {
      v13 = 346LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)SourceAppId);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x156,
    (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
    (const char *)(unsigned int)OperationId);
LABEL_19:
  if ( v22 )
  {
    v22 = 0;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v21[0] + 48LL))(*(_QWORD *)v21[0], *(unsigned int *)v21[1]);
  }
  return v9;
}
