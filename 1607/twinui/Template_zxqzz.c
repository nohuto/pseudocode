/*
 * XREFs of Template_zxqzz @ 0x180328AEC
 * Callers:
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180326E38 (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

ULONG Template_zxqzz(__int64 a1, const EVENT_DESCRIPTOR *a2, const wchar_t *a3, ...)
{
  __int64 v3; // rcx
  int v5; // edx
  __int64 v6; // rax
  int v7; // r9d
  const wchar_t *v8; // r10
  const wchar_t *v9; // rax
  __int64 v10; // rax
  int v11; // r9d
  const wchar_t *v12; // rax
  bool v13; // zf
  const wchar_t *v15; // [rsp+20h] [rbp-60h] BYREF
  int v16; // [rsp+28h] [rbp-58h]
  int v17; // [rsp+2Ch] [rbp-54h]
  va_list v18; // [rsp+30h] [rbp-50h]
  __int64 v19; // [rsp+38h] [rbp-48h]
  va_list v20; // [rsp+40h] [rbp-40h]
  __int64 v21; // [rsp+48h] [rbp-38h]
  const wchar_t *v22; // [rsp+50h] [rbp-30h]
  int v23; // [rsp+58h] [rbp-28h]
  int v24; // [rsp+5Ch] [rbp-24h]
  const wchar_t *v25; // [rsp+60h] [rbp-20h]
  int v26; // [rsp+68h] [rbp-18h]
  int v27; // [rsp+6Ch] [rbp-14h]
  __int64 v28; // [rsp+A8h] [rbp+28h] BYREF
  va_list va; // [rsp+A8h] [rbp+28h]
  __int64 v30; // [rsp+B0h] [rbp+30h] BYREF
  va_list va1; // [rsp+B0h] [rbp+30h]
  const wchar_t *v32; // [rsp+B8h] [rbp+38h]
  const wchar_t *v33; // [rsp+C0h] [rbp+40h]
  va_list va2; // [rsp+C8h] [rbp+48h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v28 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v30 = va_arg(va2, _QWORD);
  v32 = va_arg(va2, const wchar_t *);
  v33 = va_arg(va2, const wchar_t *);
  v3 = -1LL;
  v5 = 10;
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
  v16 = v7;
  v8 = L"NULL";
  v17 = 0;
  v9 = L"NULL";
  v19 = 8LL;
  if ( a3 )
    v9 = a3;
  v21 = 4LL;
  v15 = v9;
  va_copy(v18, va);
  va_copy(v20, va1);
  if ( v32 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( v32[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10;
  }
  v23 = v11;
  v12 = L"NULL";
  v24 = 0;
  if ( v32 )
    v12 = v32;
  v22 = v12;
  v13 = v33 == 0LL;
  if ( v33 )
  {
    do
      ++v3;
    while ( v33[v3] );
    v5 = 2 * v3 + 2;
    v13 = v33 == 0LL;
  }
  if ( !v13 )
    v8 = v33;
  v26 = v5;
  v25 = v8;
  v27 = 0;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, a2, 5u, (PEVENT_DATA_DESCRIPTOR)&v15);
}
