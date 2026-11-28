/*
 * XREFs of ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x180009308
 * Callers:
 *     _lambda_30e914c44084af9f067336dc148b3bf2_::operator() @ 0x180009340 (_lambda_30e914c44084af9f067336dc148b3bf2_--operator().c)
 *     ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x180009A80 (-CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV-$b.c)
 *     ?HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000AA14 (-HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     wil::details::ScopeExitFn__lambda_dc19b00148fee6080530de4ec25def47___::_ScopeExitFn__lambda_dc19b00148fee6080530de4ec25def47___ @ 0x18000BA3C (wil--details--ScopeExitFn__lambda_dc19b00148fee6080530de4ec25def47___--_ScopeExitFn__lambda_dc19.c)
 *     std::_Func_impl__lambda_bd438158f039844f54d324479898447d__std::allocator_int__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x18000D850 (std--_Func_impl__lambda_bd438158f039844f54d324479898447d__std--allocator_int__bool_AutoFindFile_.c)
 *     wil::details::ScopeExitFn__lambda_9c103969813c63ec054b5b64223eb7f7___::_ScopeExitFn__lambda_9c103969813c63ec054b5b64223eb7f7___ @ 0x18000D918 (wil--details--ScopeExitFn__lambda_9c103969813c63ec054b5b64223eb7f7___--_ScopeExitFn__lambda_9c10.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@1PEAVWideStringStream@34@_NKPEAKK@Z @ 0x180064AE8 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180066BA4 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4SettingsType@23@W4SettingsPriority@23@W4SettingsRegistrationType@23@_N4@Z @ 0x18008D708 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$cha.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NW4EndpointUnregistrationReason@23@@Z @ 0x18008E9DC (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$c.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG@Z @ 0x1800A95D0 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG@Z.c)
 *     _lambda_bf95d867e42b14fdbad7693d5e9f5da4_::operator() @ 0x1800E8988 (_lambda_bf95d867e42b14fdbad7693d5e9f5da4_--operator().c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N_K@Z @ 0x1800E8AB4 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_.c)
 *     ?DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXW4EndpointUnregistrationReason@23@@Z @ 0x1801417B8 (-DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXW4EndpointUnregistrationReason.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::wstring::operator std::basic_string_view<unsigned short>(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // rax

  v2 = a1;
  if ( a1[3] >= 8uLL )
    v2 = (_QWORD *)*a1;
  *a2 = v2;
  a2[1] = a1[2];
  return a2;
}
