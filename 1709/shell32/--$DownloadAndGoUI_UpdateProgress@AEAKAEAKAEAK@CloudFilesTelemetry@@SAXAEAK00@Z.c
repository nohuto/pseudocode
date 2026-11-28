/*
 * XREFs of ??$DownloadAndGoUI_UpdateProgress@AEAKAEAKAEAK@CloudFilesTelemetry@@SAXAEAK00@Z @ 0x18037C6C0
 * Callers:
 *     ?ReportHydrationProgress@CFilePlaceholder@@AEAAJXZ @ 0x18037E17C (-ReportHydrationProgress@CFilePlaceholder@@AEAAJXZ.c)
 * Callees:
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     ?get@?$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z @ 0x1800B8004 (-get@-$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

int __fastcall CloudFilesTelemetry::DownloadAndGoUI_UpdateProgress<unsigned long &,unsigned long &,unsigned long &>(
        int *a1,
        int *a2,
        int *a3)
{
  LPVOID v6; // rax
  const struct _TlgProvider_t *v7; // rcx
  int v9; // [rsp+38h] [rbp-19h] BYREF
  int v10; // [rsp+3Ch] [rbp-15h] BYREF
  int v11; // [rsp+40h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-9h] BYREF
  int *v13; // [rsp+68h] [rbp+17h]
  __int64 v14; // [rsp+70h] [rbp+1Fh]
  int *v15; // [rsp+78h] [rbp+27h]
  __int64 v16; // [rsp+80h] [rbp+2Fh]
  int *v17; // [rsp+88h] [rbp+37h]
  __int64 v18; // [rsp+90h] [rbp+3Fh]

  v6 = wil::details::static_lazy<CloudFileProvider>::get(
         (__int64)a1,
         (void (__cdecl *)())lambda_eaf6c2cdbe1fd0eabf0c712e7f531564_::_lambda_invoker_cdecl_);
  v7 = (const struct _TlgProvider_t *)*((_QWORD *)v6 + 1);
  if ( *(_DWORD *)v7 > 5u )
  {
    v9 = *a1;
    v13 = &v9;
    v10 = *a2;
    v15 = &v10;
    v11 = *a3;
    v17 = &v11;
    v14 = 4LL;
    v16 = 4LL;
    v18 = 4LL;
    LODWORD(v6) = TlgWrite(v7, &unk_1805676ED, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v6;
}
