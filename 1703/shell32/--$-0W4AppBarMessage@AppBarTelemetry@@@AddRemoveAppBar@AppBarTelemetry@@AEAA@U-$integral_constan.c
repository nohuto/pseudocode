/*
 * XREFs of ??$?0W4AppBarMessage@AppBarTelemetry@@@AddRemoveAppBar@AppBarTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAW4AppBarMessage@1@@Z @ 0x1800AC84C
 * Callers:
 *     SHAppBarMessage @ 0x1800AC5B0 (SHAppBarMessage.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180038334 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x1800385A4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180093CA0 (_TlgWrite.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800AC9A4 (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?zInternalStart@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800ACCA4 (-zInternalStart@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?get@?$static_lazy@VTaskbarLogging@@@details@wil@@QEAAPEAVTaskbarLogging@@P6AXXZ@Z @ 0x1800ACF24 (-get@-$static_lazy@VTaskbarLogging@@@details@wil@@QEAAPEAVTaskbarLogging@@P6AXXZ@Z.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801081C4 (-zInternalRelatedId@-$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall AppBarTelemetry::AddRemoveAppBar::AddRemoveAppBar(__int64 a1, __int64 a2, int *a3)
{
  int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // rax
  const struct _TlgProvider_t *v8; // rbx
  const GUID *v10; // rax
  UINT32 cData; // edx
  DWORD CurrentThreadId; // [rsp+30h] [rbp-78h] BYREF
  int v13; // [rsp+34h] [rbp-74h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-68h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-48h]
  int v16; // [rsp+68h] [rbp-40h]
  int v17; // [rsp+6Ch] [rbp-3Ch]
  int *v18; // [rsp+70h] [rbp-38h]
  int v19; // [rsp+78h] [rbp-30h]
  int v20; // [rsp+7Ch] [rbp-2Ch]

  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)a1);
  *(_QWORD *)a1 = &AppBarTelemetry::AddRemoveAppBar::`vftable';
  v5 = *a3;
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(a1);
  v7 = wil::details::static_lazy<TaskbarLogging>::get(
         v6,
         lambda_fb11ae61ca52cbbca3d237d126ab4bed_::_lambda_invoker_cdecl_);
  v8 = *(const struct _TlgProvider_t **)(v7 + 8);
  if ( *(_DWORD *)v8 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v7 + 8), 0x200000000000uLL) )
  {
    v17 = 0;
    v20 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v18 = &v13;
    v16 = 4;
    v13 = v5;
    v19 = 4;
    v10 = (const GUID *)wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(a1);
    TlgWrite(v8, &unk_180563A2A, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), v10, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
  return a1;
}
