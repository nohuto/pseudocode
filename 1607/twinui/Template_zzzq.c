/*
 * XREFs of Template_zzzq @ 0x180195E5C
 * Callers:
 *     ?SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x1800E07F0 (-SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

ULONG Template_zzzq(_DWORD a1, _DWORD a2, const wchar_t *a3, const wchar_t *a4, const wchar_t *a5, ...)
{
  __int64 v5; // rcx
  int v6; // edx
  __int64 v7; // rax
  int v8; // r10d
  const wchar_t *v9; // r11
  const wchar_t *v10; // rax
  __int64 v11; // rax
  int v12; // r8d
  const wchar_t *v13; // rax
  bool v14; // zf
  const wchar_t *v16; // [rsp+20h] [rbp-50h] BYREF
  int v17; // [rsp+28h] [rbp-48h]
  int v18; // [rsp+2Ch] [rbp-44h]
  const wchar_t *v19; // [rsp+30h] [rbp-40h]
  int v20; // [rsp+38h] [rbp-38h]
  int v21; // [rsp+3Ch] [rbp-34h]
  const wchar_t *v22; // [rsp+40h] [rbp-30h]
  int v23; // [rsp+48h] [rbp-28h]
  int v24; // [rsp+4Ch] [rbp-24h]
  va_list v25; // [rsp+50h] [rbp-20h]
  __int64 v26; // [rsp+58h] [rbp-18h]
  va_list va; // [rsp+A8h] [rbp+38h] BYREF

  va_start(va, a5);
  v5 = -1LL;
  v6 = 10;
  if ( a3 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a3[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10;
  }
  v17 = v8;
  v9 = L"NULL";
  v18 = 0;
  v10 = L"NULL";
  if ( a3 )
    v10 = a3;
  v16 = v10;
  if ( a4 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a4[v11] );
    v12 = 2 * v11 + 2;
  }
  else
  {
    v12 = 10;
  }
  v20 = v12;
  v13 = L"NULL";
  v21 = 0;
  if ( a4 )
    v13 = a4;
  v19 = v13;
  v14 = a5 == 0LL;
  if ( a5 )
  {
    do
      ++v5;
    while ( a5[v5] );
    v6 = 2 * v5 + 2;
    v14 = a5 == 0LL;
  }
  if ( !v14 )
    v9 = a5;
  v23 = v6;
  v22 = v9;
  va_copy(v25, va);
  v24 = 0;
  v26 = 4LL;
  return EventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &SwitchToAppByIdWithArguments_Stop,
           4u,
           (PEVENT_DATA_DESCRIPTOR)&v16);
}
