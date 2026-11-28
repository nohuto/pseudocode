/*
 * XREFs of ?InternalClose@?$HandleT@UWerReportHandleTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1800BEA60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::InternalClose(__int64 a1)
{
  HRESULT v1; // eax
  char v2; // bl

  v1 = WerReportCloseHandle(*(HREPORT *)(a1 + 8));
  v2 = 0;
  if ( !v1 )
    return 1;
  SetLastError(v1);
  return v2;
}
