/*
 * XREFs of ??$?0AEAY0BAE@GAEAPEBGAEAW4ASSOCIATIONTYPE@@AEAW4ASSOCIATIONLEVEL@@@QueryCurrentDefaultActivity@OpenWithTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAY0BAE@GAEAPEBGAEAW4ASSOCIATIONTYPE@@AEAW4ASSOCIATIONLEVEL@@@Z @ 0x1800AE118
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x1800AE2D0 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 * Callees:
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800AA658 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1800AC10C (-zInternalStart@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AC2D0 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     ?Instance@OpenWithTelemetry@@KAPEAV1@XZ @ 0x1800AE1DC (-Instance@OpenWithTelemetry@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180123CAC (_TlgCreateWsz.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x180165A34 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

_QWORD *__fastcall OpenWithTelemetry::QueryCurrentDefaultActivity::QueryCurrentDefaultActivity(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const WCHAR **a4,
        int *a5,
        int *a6)
{
  struct OpenWithTelemetry *v8; // rax
  const WCHAR *v9; // r15
  int v10; // esi
  int v11; // r14d
  __int64 v12; // rax
  const struct _TlgProvider_t *v13; // rbx
  int v15; // r10d
  const GUID *v16; // rax
  int v17; // [rsp+30h] [rbp-69h] BYREF
  int v18; // [rsp+34h] [rbp-65h] BYREF
  DWORD CurrentThreadId; // [rsp+38h] [rbp-61h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-59h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-39h]
  int v22; // [rsp+68h] [rbp-31h]
  int v23; // [rsp+6Ch] [rbp-2Dh]
  _BYTE v24[16]; // [rsp+70h] [rbp-29h] BYREF
  _BYTE v25[16]; // [rsp+80h] [rbp-19h] BYREF
  int *v26; // [rsp+90h] [rbp-9h]
  int v27; // [rsp+98h] [rbp-1h]
  int v28; // [rsp+9Ch] [rbp+3h]
  int *v29; // [rsp+A0h] [rbp+7h]
  int v30; // [rsp+A8h] [rbp+Fh]
  int v31; // [rsp+ACh] [rbp+13h]

  v8 = OpenWithTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)a1,
    *((_QWORD *)v8 + 1),
    (__int64)"QueryCurrentDefaultActivity");
  *a1 = &OpenWithTelemetry::QueryCurrentDefaultActivity::`vftable';
  v9 = *a4;
  v10 = *a6;
  v11 = *a5;
  wil::ActivityBase<1,35184372088832,5>::zInternalStart((__int64)a1);
  v12 = a1[6];
  v13 = *(const struct _TlgProvider_t **)(v12 + 40);
  if ( *(_DWORD *)v13 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v12 + 40), 0x200000000000uLL) )
  {
    v23 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v22 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, 0LL);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v9);
    v28 = 0;
    v31 = 0;
    v26 = &v17;
    v29 = &v18;
    v17 = v11;
    v27 = v15;
    v18 = v10;
    v30 = v15;
    v16 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(a1);
    TlgWrite(v13, &unk_180646A5A, (LPCGUID)(a1[6] + 8LL), v16, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread((__int64)a1);
  return a1;
}
