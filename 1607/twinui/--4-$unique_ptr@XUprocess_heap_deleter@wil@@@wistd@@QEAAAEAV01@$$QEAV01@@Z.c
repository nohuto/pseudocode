/*
 * XREFs of ??4?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800D8110
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_2f784ef15c303f2c8d3bec493a729414_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@_NPEAX_KPEAX_KIU_Nil@wistd@@U12@@wistd@@@details@2@_NPEAX_KPEAX_KIU_Nil@2@U52@@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z @ 0x1800D8BC0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_2f784ef15c303f2c8d3bec493a729414_@@$0A@@wistd@@.c)
 *     ?RecordUsage@?$UsageIndex@W4ServiceReportingKind@details@wil@@I$0A@@details_abi@wil@@QEAA_NW4ServiceReportingKind@details@3@II@Z @ 0x1800D8CAC (-RecordUsage@-$UsageIndex@W4ServiceReportingKind@details@wil@@I$0A@@details_abi@wil@@QEAA_NW4Ser.c)
 *     ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z @ 0x1800D944C (-Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x1802746CC (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18002CC40 (-HFree@DirectUI@@YAXPEAX@Z.c)
 */

DirectUI **__fastcall wistd::unique_ptr<void,wil::process_heap_deleter>::operator=(DirectUI **a1, DirectUI **a2)
{
  DirectUI *v3; // rdi
  DirectUI *v4; // rcx

  if ( a1 != a2 )
  {
    v3 = *a2;
    *a2 = 0LL;
    v4 = *a1;
    if ( v3 != v4 )
    {
      if ( v4 )
        DirectUI::HFree(v4, a2);
      *a1 = v3;
    }
  }
  return a1;
}
