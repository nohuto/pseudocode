/*
 * XREFs of ?StartActivity@ActivityTracker_JumpListChange@AppResolverTelemetry@@QEAAXPEBG@Z @ 0x1800A7424
 * Callers:
 *     _lambda_eb2a12295e864ed1145c800c2c4416cb_::operator() @ 0x1800A43FC (_lambda_eb2a12295e864ed1145c800c2c4416cb_--operator().c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?zInternalStart@?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800AA604 (-zInternalStart@-$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Instance@AppResolverLogging@@KAPEAV1@XZ @ 0x1800AA710 (-Instance@AppResolverLogging@@KAPEAV1@XZ.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18015E5A4 (-EnsureWatchingCurrentThread@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefl.c)
 *     ?zInternalRelatedId@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801A2DF4 (-zInternalRelatedId@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall AppResolverTelemetry::ActivityTracker_JumpListChange::StartActivity(
        AppResolverTelemetry::ActivityTracker_JumpListChange *this,
        const unsigned __int16 *a2)
{
  const struct _TlgProvider_t *v4; // rdi
  const GUID *v5; // rax
  UINT32 cData; // r10d
  DWORD CurrentThreadId; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-38h]
  int v10; // [rsp+68h] [rbp-30h]
  int v11; // [rsp+6Ch] [rbp-2Ch]
  _BYTE v12[16]; // [rsp+70h] [rbp-28h] BYREF

  wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v4 = (const struct _TlgProvider_t *)*((_QWORD *)AppResolverLogging::Instance() + 1);
  if ( *(_DWORD *)v4 > 5u )
  {
    v11 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v10 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, a2);
    v5 = (const GUID *)wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    TlgWrite(v4, &unk_180637F1E, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v5, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
}
