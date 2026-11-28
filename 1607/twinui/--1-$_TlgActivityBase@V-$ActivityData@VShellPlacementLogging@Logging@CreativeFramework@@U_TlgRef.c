/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VShellPlacementLogging@Logging@CreativeFramework@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ @ 0x18059F1F4
 * Callers:
 *     _wil::ActivityBase_CreativeFramework::Logging::ShellPlacementLogging_0_0_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_CreativeFramework::Logging::ShellPlacementLogging__TlgReflectorTag_Param0IsProviderType_::_ActivityData_CreativeFramework::Logging::ShellPlacementLogging__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x18059F1C0 (_wil--ActivityBase_CreativeFramework--Logging--ShellPlacementLogging_0_0_5__TlgRefl_ea_18059F1C0.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18028C7C8 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?Instance@ShellPlacementLogging@Logging@CreativeFramework@@KAPEAV123@XZ @ 0x18059F3BC (-Instance@ShellPlacementLogging@Logging@CreativeFramework@@KAPEAV123@XZ.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CreativeFramework::Logging::ShellPlacementLogging,_TlgReflectorTag_Param0IsProviderType>,0,5>::~_TlgActivityBase<wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CreativeFramework::Logging::ShellPlacementLogging,_TlgReflectorTag_Param0IsProviderType>,0,5>(
        __int64 a1)
{
  struct CreativeFramework::Logging::ShellPlacementLogging *v2; // rax

  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    v2 = CreativeFramework::Logging::ShellPlacementLogging::Instance();
    _TlgWriteActivityAutoStop<0,5>(*((const struct _TlgProvider_t **)v2 + 1), (const GUID *)(a1 + 8));
  }
  *(_DWORD *)a1 = 3;
}
