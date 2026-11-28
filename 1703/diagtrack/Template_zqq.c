/*
 * XREFs of Template_zqq @ 0x1800FC204
 * Callers:
 *     _lambda_c070bef0c944ccae661b319e55158ffe_::operator() @ 0x180136830 (_lambda_c070bef0c944ccae661b319e55158ffe_--operator().c)
 *     ?IsSatisfied@CFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x18013BAD0 (-IsSatisfied@CFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AW4Result@Filters@23@XZ.c)
 *     UtcTenantApi_UpdateDailyUploadQuota @ 0x1801602A0 (UtcTenantApi_UpdateDailyUploadQuota.c)
 * Callees:
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zqq(REGHANDLE RegHandle, const EVENT_DESCRIPTOR *a2, const wchar_t *a3, int a4, char a5)
{
  __int64 v6; // rax
  int v7; // ecx
  const wchar_t *v9; // [rsp+20h] [rbp-40h] BYREF
  int v10; // [rsp+28h] [rbp-38h]
  int v11; // [rsp+2Ch] [rbp-34h]
  int *v12; // [rsp+30h] [rbp-30h]
  __int64 v13; // [rsp+38h] [rbp-28h]
  char *v14; // [rsp+40h] [rbp-20h]
  __int64 v15; // [rsp+48h] [rbp-18h]
  int v16; // [rsp+88h] [rbp+28h] BYREF

  v16 = a4;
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
  v10 = v7;
  v11 = 0;
  if ( !a3 )
    a3 = L"NULL";
  v13 = 4LL;
  v9 = a3;
  v12 = &v16;
  v15 = 4LL;
  v14 = &a5;
  return EventWrite(RegHandle, a2, 3u, (PEVENT_DATA_DESCRIPTOR)&v9);
}
