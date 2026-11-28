/*
 * XREFs of ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180066FE8
 * Callers:
 *     _lambda_f84553cd80b5d93b1dfe7b11deddc76b_::operator() @ 0x180030610 (_lambda_f84553cd80b5d93b1dfe7b11deddc76b_--operator().c)
 *     ?GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180039E44 (-GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV-$basic_string@GU-$char_.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180064548 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18007EA28 (-DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ??$get_type_name@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@XZ @ 0x1800C7B28 (--$get_type_name@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AV-$unique_any_t@V-$unique_.c)
 *     ?s_WindowThread@CWorkerWindowSingleton@DataModel@SystemSettings@@CAKPEAX@Z @ 0x18019D800 (-s_WindowThread@CWorkerWindowSingleton@DataModel@SystemSettings@@CAKPEAX@Z.c)
 *     ??$get_type_name@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@XZ @ 0x1801CFFB0 (--$get_type_name@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$unique.c)
 *     ??$get_type_name@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@XZ @ 0x1801D010C (--$get_type_name@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$u.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x18000EF0C (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::_FailFast_Hr(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr((__int64)this, a2, a3, 0LL, 0LL, retaddr);
}
