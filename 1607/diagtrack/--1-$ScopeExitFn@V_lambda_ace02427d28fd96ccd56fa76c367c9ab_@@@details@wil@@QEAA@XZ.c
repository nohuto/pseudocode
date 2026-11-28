/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_ace02427d28fd96ccd56fa76c367c9ab_@@@details@wil@@QEAA@XZ @ 0x18009EB88
 * Callers:
 *     _Microsoft::Diagnostics::CSettingsDownloader::PerformDownload_::_1_::dtor$6 @ 0x1800A3806 (_Microsoft--Diagnostics--CSettingsDownloader--PerformDownload_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_ace02427d28fd96ccd56fa76c367c9ab_>::~ScopeExitFn<_lambda_ace02427d28fd96ccd56fa76c367c9ab_>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = *a1;
    *((_BYTE *)a1 + 8) = 0;
    *(_QWORD *)(*(_QWORD *)result + 896LL) = 0LL;
  }
  return result;
}
