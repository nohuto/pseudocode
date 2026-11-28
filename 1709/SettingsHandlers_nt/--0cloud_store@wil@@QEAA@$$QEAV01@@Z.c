/*
 * XREFs of ??0cloud_store@wil@@QEAA@$$QEAV01@@Z @ 0x1800C93C0
 * Callers:
 *     wil::cloud_store::RunWithTelemetry__lambda_b60bb3578c14947ce297cdcaa8fa543e___ @ 0x180025A80 (wil--cloud_store--RunWithTelemetry__lambda_b60bb3578c14947ce297cdcaa8fa543e___.c)
 *     _lambda_b60bb3578c14947ce297cdcaa8fa543e_::operator() @ 0x180025D30 (_lambda_b60bb3578c14947ce297cdcaa8fa543e_--operator().c)
 *     wil::cloud_store::RunWithTelemetry__lambda_408061ea0febb9ee5f9b7445a2e64892___ @ 0x18002D364 (wil--cloud_store--RunWithTelemetry__lambda_408061ea0febb9ee5f9b7445a2e64892___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_5339fdc0eb1d67c84cd37d3e9a5fd217___ @ 0x18002D480 (wil--cloud_store--RunWithTelemetry__lambda_5339fdc0eb1d67c84cd37d3e9a5fd217___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_8729c94c3f5ef7b21e3096934b361e24___ @ 0x18002D59C (wil--cloud_store--RunWithTelemetry__lambda_8729c94c3f5ef7b21e3096934b361e24___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_c12c3795cf14235fa367e4af7bbb9442___ @ 0x18002D6BC (wil--cloud_store--RunWithTelemetry__lambda_c12c3795cf14235fa367e4af7bbb9442___.c)
 *     _lambda_408061ea0febb9ee5f9b7445a2e64892_::operator() @ 0x18002D85C (_lambda_408061ea0febb9ee5f9b7445a2e64892_--operator().c)
 *     _lambda_5339fdc0eb1d67c84cd37d3e9a5fd217_::operator() @ 0x18002D950 (_lambda_5339fdc0eb1d67c84cd37d3e9a5fd217_--operator().c)
 *     _lambda_8729c94c3f5ef7b21e3096934b361e24_::operator() @ 0x18002DA44 (_lambda_8729c94c3f5ef7b21e3096934b361e24_--operator().c)
 *     _lambda_c12c3795cf14235fa367e4af7bbb9442_::operator() @ 0x18002DBE8 (_lambda_c12c3795cf14235fa367e4af7bbb9442_--operator().c)
 *     _lambda_762d16a4a4c365d0db516ddbd0d7ec1d_::_lambda_762d16a4a4c365d0db516ddbd0d7ec1d_ @ 0x1800C88AC (_lambda_762d16a4a4c365d0db516ddbd0d7ec1d_--_lambda_762d16a4a4c365d0db516ddbd0d7ec1d_.c)
 *     _lambda_25fc02f9e51eca44b8c5de7908ce5180_::_lambda_25fc02f9e51eca44b8c5de7908ce5180_ @ 0x1801D14BC (_lambda_25fc02f9e51eca44b8c5de7908ce5180_--_lambda_25fc02f9e51eca44b8c5de7908ce5180_.c)
 *     _lambda_b35561802bc2236a7bac32327c242e22_::_lambda_b35561802bc2236a7bac32327c242e22_ @ 0x1801D161C (_lambda_b35561802bc2236a7bac32327c242e22_--_lambda_b35561802bc2236a7bac32327c242e22_.c)
 *     _lambda_ff8db0bdb59fdf3e5f469d9823c81667_::_lambda_ff8db0bdb59fdf3e5f469d9823c81667_ @ 0x1801D1728 (_lambda_ff8db0bdb59fdf3e5f469d9823c81667_--_lambda_ff8db0bdb59fdf3e5f469d9823c81667_.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall wil::cloud_store::cloud_store(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rcx
  int v4; // eax
  __int64 *v5; // r8
  __int64 *v6; // rdx
  __int64 v7; // rcx

  *a1 = 0LL;
  a1[1] = 0LL;
  if ( a1 != a2 )
  {
    a1[1] = a2[1];
    a2[1] = 0LL;
    v3 = *a1;
    *a1 = *a2;
    *a2 = v3;
  }
  v4 = *((_DWORD *)a2 + 4);
  v5 = a2 + 3;
  v6 = a1 + 3;
  *((_DWORD *)a1 + 4) = v4;
  a1[3] = 0LL;
  a1[4] = 0LL;
  if ( a1 + 3 != v5 )
  {
    a1[4] = v5[1];
    v5[1] = 0LL;
    v7 = *v6;
    *v6 = *v5;
    *v5 = v7;
  }
  return a1;
}
