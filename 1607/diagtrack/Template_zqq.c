/*
 * XREFs of Template_zqq @ 0x1800AE4BC
 * Callers:
 *     ?IsSatisfied@CFileInfoFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800E7DB0 (-IsSatisfied@CFileInfoFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U-$pa.c)
 *     _lambda_7cd04ac456a8d321bf93660c7c34c988_::operator() @ 0x1800ED148 (_lambda_7cd04ac456a8d321bf93660c7c34c988_--operator().c)
 *     UtcTenantApi_UpdateDailyUploadQuota @ 0x180103E50 (UtcTenantApi_UpdateDailyUploadQuota.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zqq(REGHANDLE RegHandle, const EVENT_DESCRIPTOR *a2, const wchar_t *a3, int a4, char a5)
{
  __int64 v6; // rax
  int v7; // ecx
  const wchar_t *v8; // rax
  const wchar_t *v10; // [rsp+20h] [rbp-40h] BYREF
  int v11; // [rsp+28h] [rbp-38h]
  int v12; // [rsp+2Ch] [rbp-34h]
  int *v13; // [rsp+30h] [rbp-30h]
  __int64 v14; // [rsp+38h] [rbp-28h]
  char *v15; // [rsp+40h] [rbp-20h]
  __int64 v16; // [rsp+48h] [rbp-18h]
  int v17; // [rsp+88h] [rbp+28h] BYREF

  v17 = a4;
  if ( a3 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a3[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  v11 = v7;
  v12 = 0;
  v8 = L"NULL";
  if ( a3 )
    v8 = a3;
  v14 = 4LL;
  v10 = v8;
  v16 = 4LL;
  v13 = &v17;
  v15 = &a5;
  return EventWrite(RegHandle, a2, 3u, (PEVENT_DATA_DESCRIPTOR)&v10);
}
