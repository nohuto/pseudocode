/*
 * XREFs of McTemplateU0jqzq @ 0x1800DB574
 * Callers:
 *     PerfpEnumerateInstances @ 0x1800DBF80 (PerfpEnumerateInstances.c)
 *     PerfpNotifyAndCollect @ 0x1800DC718 (PerfpNotifyAndCollect.c)
 *     PerfpValidateCounter @ 0x1800DCB18 (PerfpValidateCounter.c)
 * Callees:
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     McGenEventWriteUM @ 0x1800DA884 (McGenEventWriteUM.c)
 */

ULONG __fastcall McTemplateU0jqzq(__int64 a1, __int64 a2, __int64 a3, int a4, const wchar_t *a5, char a6)
{
  const wchar_t *v6; // rcx
  __int64 v7; // rax
  int v8; // edx
  _BYTE v10[16]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v11; // [rsp+30h] [rbp-50h]
  __int64 v12; // [rsp+38h] [rbp-48h]
  int *v13; // [rsp+40h] [rbp-40h]
  __int64 v14; // [rsp+48h] [rbp-38h]
  const wchar_t *v15; // [rsp+50h] [rbp-30h]
  int v16; // [rsp+58h] [rbp-28h]
  int v17; // [rsp+5Ch] [rbp-24h]
  char *v18; // [rsp+60h] [rbp-20h]
  __int64 v19; // [rsp+68h] [rbp-18h]
  int v20; // [rsp+A8h] [rbp+28h] BYREF

  v20 = a4;
  v6 = a5;
  v11 = a3;
  v12 = 16LL;
  v13 = &v20;
  v14 = 4LL;
  if ( a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a5[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10;
  }
  v16 = v8;
  v17 = 0;
  if ( !a5 )
    v6 = L"NULL";
  v19 = 4LL;
  v15 = v6;
  v18 = &a6;
  return McGenEventWriteUM((__int64)v6, &PreCallback, 5u, (_EVENT_DATA_DESCRIPTOR *)v10);
}
