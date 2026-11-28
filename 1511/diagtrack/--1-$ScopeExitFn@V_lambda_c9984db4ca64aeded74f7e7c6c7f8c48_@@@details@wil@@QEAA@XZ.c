/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_c9984db4ca64aeded74f7e7c6c7f8c48_@@@details@wil@@QEAA@XZ @ 0x1800C4D3C
 * Callers:
 *     _Microsoft::Diagnostics::CSettingsDownloader::PerformDownload_::_1_::dtor$6 @ 0x1800C58C3 (_Microsoft--Diagnostics--CSettingsDownloader--PerformDownload_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_c9984db4ca64aeded74f7e7c6c7f8c48_>::~ScopeExitFn<_lambda_c9984db4ca64aeded74f7e7c6c7f8c48_>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = *a1;
    *((_BYTE *)a1 + 8) = 0;
    *(_QWORD *)(*(_QWORD *)result + 888LL) = 0LL;
  }
  return result;
}
