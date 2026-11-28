/*
 * XREFs of ??1?$ActivityData@VSettingsHandlersLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801C8308
 * Callers:
 *     ??1RadioEnabledActivity@RadioSettingsTelemetry@@QEAA@XZ @ 0x1801C87CC (--1RadioEnabledActivity@RadioSettingsTelemetry@@QEAA@XZ.c)
 *     ?_SetValue@CRadioInstance@DataModel@SystemSettings@@QEAAJ_NW4RadioUxEntryPoint@23@@Z @ 0x1801CAFDC (-_SetValue@CRadioInstance@DataModel@SystemSettings@@QEAAJ_NW4RadioUxEntryPoint@23@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VSettingsHandlersLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1801CB1E0 (-reset@-$shared_object@V-$ActivityData@VSettingsHandlersLogging@@U_TlgReflectorTag_Param0IsProvi.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x180080AAC (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18009E94C (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?get@?$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AXXZ@Z @ 0x180185FF8 (-get@-$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AX.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SettingsHandlersLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<SettingsHandlersLogging,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  __int64 v2; // rcx
  HANDLE ProcessHeap; // rax
  const struct _TlgProvider_t **v4; // rax

  wil::details::shared_buffer::reset((LPVOID *)(a1 + 224));
  if ( *(_BYTE *)(a1 + 64) )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, *(LPVOID *)(a1 + 56));
    *(_BYTE *)(a1 + 64) = 0;
  }
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    v4 = (const struct _TlgProvider_t **)wil::details::static_lazy<SettingsHandlersLogging>::get(
                                           v2,
                                           (void (__cdecl *)())lambda_744578c946b3f0b29c918a6862baead5_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<70368744177664,5>(v4[1]);
  }
  *(_DWORD *)a1 = 3;
}
