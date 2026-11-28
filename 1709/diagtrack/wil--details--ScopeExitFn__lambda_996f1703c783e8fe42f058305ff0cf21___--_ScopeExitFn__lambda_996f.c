/*
 * XREFs of wil::details::ScopeExitFn__lambda_996f1703c783e8fe42f058305ff0cf21___::_ScopeExitFn__lambda_996f1703c783e8fe42f058305ff0cf21___ @ 0x18007C67C
 * Callers:
 *     _Microsoft::Diagnostics::SettingsDownloader::PerformDownload_::_1_::dtor$5 @ 0x180088982 (_Microsoft--Diagnostics--SettingsDownloader--PerformDownload_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_996f1703c783e8fe42f058305ff0cf21___::_ScopeExitFn__lambda_996f1703c783e8fe42f058305ff0cf21___(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = *a1;
    *((_BYTE *)a1 + 8) = 0;
    *(_QWORD *)(*(_QWORD *)result + 920LL) = 0LL;
  }
  return result;
}
