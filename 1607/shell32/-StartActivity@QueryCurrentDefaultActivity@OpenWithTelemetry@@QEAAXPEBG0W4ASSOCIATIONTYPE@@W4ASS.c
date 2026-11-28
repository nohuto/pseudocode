/*
 * XREFs of ?StartActivity@QueryCurrentDefaultActivity@OpenWithTelemetry@@QEAAXPEBG0W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@@Z @ 0x1800A936C
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x1800A85A0 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800A9170 (-zInternalStart@-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?Instance@OpenWithLogging@@KAPEAV1@XZ @ 0x1800A94DC (-Instance@OpenWithLogging@@KAPEAV1@XZ.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800F9F30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801A2DF4 (-zInternalRelatedId@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall OpenWithTelemetry::QueryCurrentDefaultActivity::StartActivity(
        OpenWithTelemetry::QueryCurrentDefaultActivity *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        enum ASSOCIATIONTYPE a4,
        enum ASSOCIATIONLEVEL a5)
{
  __int64 v8; // rdi
  int v9; // r10d
  const GUID *v10; // rax
  __int64 v11; // r8
  REGHANDLE v12; // rcx
  DWORD CurrentThreadId; // [rsp+30h] [rbp-61h] BYREF
  enum ASSOCIATIONTYPE v14; // [rsp+34h] [rbp-5Dh] BYREF
  enum ASSOCIATIONLEVEL v15; // [rsp+38h] [rbp-59h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-51h] BYREF
  unsigned __int16 *UserData; // [rsp+50h] [rbp-41h] BYREF
  int v18; // [rsp+58h] [rbp-39h]
  int v19; // [rsp+5Ch] [rbp-35h]
  void *v20; // [rsp+60h] [rbp-31h]
  int v21; // [rsp+68h] [rbp-29h]
  int v22; // [rsp+6Ch] [rbp-25h]
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-21h]
  int v24; // [rsp+78h] [rbp-19h]
  int v25; // [rsp+7Ch] [rbp-15h]
  _BYTE v26[16]; // [rsp+80h] [rbp-11h] BYREF
  _BYTE v27[16]; // [rsp+90h] [rbp-1h] BYREF
  enum ASSOCIATIONTYPE *v28; // [rsp+A0h] [rbp+Fh]
  int v29; // [rsp+A8h] [rbp+17h]
  int v30; // [rsp+ACh] [rbp+1Bh]
  enum ASSOCIATIONLEVEL *v31; // [rsp+B0h] [rbp+1Fh]
  int v32; // [rsp+B8h] [rbp+27h]
  int v33; // [rsp+BCh] [rbp+2Bh]

  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v8 = *((_QWORD *)OpenWithLogging::Instance() + 1);
  if ( *(_DWORD *)v8 > 5u )
  {
    v25 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v24 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, 0LL);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, a3);
    v30 = 0;
    v33 = 0;
    v28 = &v14;
    v15 = a5;
    v31 = &v15;
    v14 = a4;
    v29 = v9;
    v32 = v9;
    v10 = (const GUID *)wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    EventDescriptor.Keyword = 0LL;
    v11 = *((_QWORD *)this + 6);
    UserData = *(unsigned __int16 **)(v8 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180630637 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 261;
    v12 = *(_QWORD *)(v8 + 32);
    v18 = *UserData;
    v20 = &unk_180630642;
    v19 = 2;
    v21 = 98;
    v22 = 1;
    EtwEventWriteTransfer(v12, &EventDescriptor, (LPCGUID)(v11 + 8), v10, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((OpenWithTelemetry::QueryCurrentDefaultActivity *)((char *)this + 8));
}
