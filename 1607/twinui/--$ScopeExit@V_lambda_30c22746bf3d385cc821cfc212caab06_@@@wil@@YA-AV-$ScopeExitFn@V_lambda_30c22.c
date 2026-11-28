/*
 * XREFs of ??$ScopeExit@V_lambda_30c22746bf3d385cc821cfc212caab06_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_30c22746bf3d385cc821cfc212caab06_@@@details@0@$$QEAV_lambda_30c22746bf3d385cc821cfc212caab06_@@@Z @ 0x180026474
 * Callers:
 *     _lambda_edfa64e7fb3d03b5f25cf7418bfe84da_::operator() @ 0x1800270AC (_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_--operator().c)
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1K@Z @ 0x1802FCE34 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ScopeExit<_lambda_30c22746bf3d385cc821cfc212caab06_>(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rdx

  *(_QWORD *)a1 = *a2;
  v2 = a2 + 1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( (_QWORD *)(a1 + 8) != v2 )
  {
    *(_QWORD *)(a1 + 8) = *v2;
    *v2 = 0LL;
  }
  *(_BYTE *)(a1 + 16) = 1;
  return a1;
}
