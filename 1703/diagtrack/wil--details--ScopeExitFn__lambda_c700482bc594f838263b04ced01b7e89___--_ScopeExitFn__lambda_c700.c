/*
 * XREFs of wil::details::ScopeExitFn__lambda_c700482bc594f838263b04ced01b7e89___::_ScopeExitFn__lambda_c700482bc594f838263b04ced01b7e89___ @ 0x1800C96D8
 * Callers:
 *     _Microsoft::Diagnostics::CSettingsDownloader::PerformDownload_::_1_::dtor$5 @ 0x180089530 (_Microsoft--Diagnostics--CSettingsDownloader--PerformDownload_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_c700482bc594f838263b04ced01b7e89___::_ScopeExitFn__lambda_c700482bc594f838263b04ced01b7e89___(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = *a1;
    *((_BYTE *)a1 + 8) = 0;
    *(_QWORD *)(*(_QWORD *)result + 912LL) = 0LL;
  }
  return result;
}
