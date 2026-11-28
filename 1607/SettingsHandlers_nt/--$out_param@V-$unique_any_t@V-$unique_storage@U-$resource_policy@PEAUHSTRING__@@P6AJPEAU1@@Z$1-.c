/*
 * XREFs of ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x1801FD878
 * Callers:
 *     ?IsAutoBrightnessOn@CDisplayDataSingleton@@UEAA_NXZ @ 0x1800C00C0 (-IsAutoBrightnessOn@CDisplayDataSingleton@@UEAA_NXZ.c)
 *     ?SetAutoBrightnessValue@CDisplayDataSingleton@@UEAAJ_N@Z @ 0x1800C2810 (-SetAutoBrightnessValue@CDisplayDataSingleton@@UEAAJ_N@Z.c)
 *     ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z @ 0x18018E3A8 (--$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAM.c)
 *     ?IsOneNoteInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ @ 0x1801C37D8 (-IsOneNoteInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ.c)
 *     ?CreateInstance@CFixPinHyperlink@DataModel@SystemSettings@@SAJPEBG_N1PEAPEAV123@@Z @ 0x180203A5C (-CreateInstance@CFixPinHyperlink@DataModel@SystemSettings@@SAJPEBG_N1PEAPEAV123@@Z.c)
 *     ?DoGetValueAsyncWork@CPinList@DataModel@SystemSettings@@UEAAXXZ @ 0x180204FC0 (-DoGetValueAsyncWork@CPinList@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?InvokeSecondaryAADPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x18020BF78 (-InvokeSecondaryAADPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 *     ?get_datastore_id@cloud_store@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@PEBDPEBG@Z @ 0x180277100 (-get_datastore_id@cloud_store@wil@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PE.c)
 *     WriteMigrationCompletedRegValue @ 0x1802D8258 (WriteMigrationCompletedRegValue.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 8) = 0LL;
  result = a1;
  *(_QWORD *)a1 = a2;
  *(_BYTE *)(a1 + 16) = 1;
  return result;
}
