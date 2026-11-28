/*
 * XREFs of ??0scheduler_ptr@Concurrency@@QEAA@$$QEAU01@@Z @ 0x180266104
 * Callers:
 *     ??$_ThenImpl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_@@AEBVtask_options@1@@Z @ 0x18025CE54 (--$_ThenImpl@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_6b.c)
 *     ??$_ThenImpl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V_lambda_d75968891d6bb824fb99b3045141ba9f_@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_d75968891d6bb824fb99b3045141ba9f_@@AEBVtask_options@1@@Z @ 0x18025D124 (--$_ThenImpl@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V_lamb.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall Concurrency::scheduler_ptr::scheduler_ptr(__int64 *a1, __int64 *a2)
{
  __int64 v3; // r8
  __int64 v4; // rcx

  *a1 = 0LL;
  a1[1] = 0LL;
  if ( a1 != a2 )
  {
    v3 = a1[1];
    a1[1] = a2[1];
    a2[1] = v3;
    v4 = *a1;
    *a1 = *a2;
    *a2 = v4;
  }
  a1[2] = a2[2];
  return a1;
}
