/*
 * XREFs of ?StartActivity@SetShowFrequent@FileExplorerTelemetry@@QEAAX_N@Z @ 0x1804DC1F4
 * Callers:
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x1804DBDCC (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A1AD8 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800ACCC4 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?zInternalStart@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800AE278 (-zInternalStart@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x18010356C (-zInternalRelatedId@-$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall FileExplorerTelemetry::SetShowFrequent::StartActivity(
        FileExplorerTelemetry::SetShowFrequent *this,
        unsigned __int8 a2)
{
  __int64 v4; // rcx
  const struct _TlgProvider_t *v5; // rdi
  const GUID *v6; // rax
  UINT32 cData; // edx
  DWORD CurrentThreadId; // [rsp+30h] [rbp-68h] BYREF
  int v9; // [rsp+34h] [rbp-64h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-38h]
  int v12; // [rsp+68h] [rbp-30h]
  int v13; // [rsp+6Ch] [rbp-2Ch]
  int *v14; // [rsp+70h] [rbp-28h]
  int v15; // [rsp+78h] [rbp-20h]
  int v16; // [rsp+7Ch] [rbp-1Ch]

  wil::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v5 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                                                    v4,
                                                    (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)
                                      + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    v13 = 0;
    v16 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v9 = a2;
    v14 = &v9;
    v12 = 4;
    v15 = 4;
    v6 = (const GUID *)wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v5, &unk_18056B002, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v6, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((FileExplorerTelemetry::SetShowFrequent *)((char *)this + 8));
}
