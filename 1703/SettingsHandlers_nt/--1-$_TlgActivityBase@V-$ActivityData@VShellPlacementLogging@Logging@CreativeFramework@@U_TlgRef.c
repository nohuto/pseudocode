/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VShellPlacementLogging@Logging@CreativeFramework@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ @ 0x180289A3C
 * Callers:
 *     _wil::ActivityBase_CreativeFramework::Logging::ShellPlacementLogging_0_0_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_CreativeFramework::Logging::ShellPlacementLogging__TlgReflectorTag_Param0IsProviderType_::_ActivityData_CreativeFramework::Logging::ShellPlacementLogging__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x180289A2E (_wil--ActivityBase_CreativeFramework--Logging--ShellPlacementLogging_0_0_5__TlgRefl_ea_180289A2E.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801834E8 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?get@?$static_lazy@VShellPlacementLogging@Logging@CreativeFramework@@@details@wil@@QEAAPEAVShellPlacementLogging@Logging@CreativeFramework@@P6AXXZ@Z @ 0x18028AAF4 (-get@-$static_lazy@VShellPlacementLogging@Logging@CreativeFramework@@@details@wil@@QEAAPEAVShell.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CreativeFramework::Logging::ShellPlacementLogging,_TlgReflectorTag_Param0IsProviderType>,0,5>::~_TlgActivityBase<wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CreativeFramework::Logging::ShellPlacementLogging,_TlgReflectorTag_Param0IsProviderType>,0,5>(
        __int64 a1)
{
  __int64 v2; // rax

  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    v2 = wil::details::static_lazy<CreativeFramework::Logging::ShellPlacementLogging>::get(
           a1,
           lambda_1ed4f7076864bd0286432932670f3ec9_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<0,5>(*(const struct _TlgProvider_t **)(v2 + 8), (const GUID *)(a1 + 8));
  }
  *(_DWORD *)a1 = 3;
}
