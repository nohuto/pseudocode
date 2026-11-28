/*
 * XREFs of Template_zzq @ 0x180316ACC
 * Callers:
 *     _lambda_125487d8785cdf240d55adfa60c2c4c0_::operator() @ 0x18030AE54 (_lambda_125487d8785cdf240d55adfa60c2c4c0_--operator().c)
 *     _lambda_86b3531221be1403ce7c65ece33c0093_::operator() @ 0x18030B6C0 (_lambda_86b3531221be1403ce7c65ece33c0093_--operator().c)
 *     _lambda_a6be16a56548904331043a90bd419fb0_::operator() @ 0x18030BB04 (_lambda_a6be16a56548904331043a90bd419fb0_--operator().c)
 *     _lambda_ac20c1d24086b6783c73501fa3f7bef1_::operator() @ 0x18030BD68 (_lambda_ac20c1d24086b6783c73501fa3f7bef1_--operator().c)
 *     _lambda_be27a60e8797015a10a332501313e011_::operator() @ 0x18030BF10 (_lambda_be27a60e8797015a10a332501313e011_--operator().c)
 *     _lambda_d9f9eab9e444a43f958a88a7beeff3dc_::operator() @ 0x18030C348 (_lambda_d9f9eab9e444a43f958a88a7beeff3dc_--operator().c)
 *     _lambda_dd9882eb8b0e636a74efadd60dfc5175_::operator() @ 0x18030C560 (_lambda_dd9882eb8b0e636a74efadd60dfc5175_--operator().c)
 *     ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x18031C42C (-PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x180327E50 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x18032813C (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zzq(__int64 a1, const EVENT_DESCRIPTOR *a2, const wchar_t *a3, const wchar_t *a4, char a5)
{
  __int64 v5; // rcx
  int v7; // r10d
  __int64 v8; // rax
  int v9; // edx
  const wchar_t *v10; // r11
  const wchar_t *v11; // rax
  bool v12; // zf
  const wchar_t *v14; // [rsp+20h] [rbp-48h] BYREF
  int v15; // [rsp+28h] [rbp-40h]
  int v16; // [rsp+2Ch] [rbp-3Ch]
  const wchar_t *v17; // [rsp+30h] [rbp-38h]
  int v18; // [rsp+38h] [rbp-30h]
  int v19; // [rsp+3Ch] [rbp-2Ch]
  char *v20; // [rsp+40h] [rbp-28h]
  __int64 v21; // [rsp+48h] [rbp-20h]

  v5 = -1LL;
  v7 = 10;
  if ( a3 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a3[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v15 = v9;
  v10 = L"NULL";
  v16 = 0;
  v11 = L"NULL";
  if ( a3 )
    v11 = a3;
  v14 = v11;
  v12 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
    v7 = 2 * v5 + 2;
    v12 = a4 == 0LL;
  }
  if ( !v12 )
    v10 = a4;
  v20 = &a5;
  v17 = v10;
  v18 = v7;
  v19 = 0;
  v21 = 4LL;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, a2, 3u, (PEVENT_DATA_DESCRIPTOR)&v14);
}
