/*
 * XREFs of Template_pqztp @ 0x1800439C4
 * Callers:
 *     ?_SetProcessForegroundPriority@CImmersiveApp@@AEAAXW4APP_FOREGROUND_PRIORITY@1@PEAXKPEAUHWND__@@@Z @ 0x18000E560 (-_SetProcessForegroundPriority@CImmersiveApp@@AEAAXW4APP_FOREGROUND_PRIORITY@1@PEAXKPEAUHWND__@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_pqztp(__int64 a1, __int64 a2, __int64 a3, int a4, const wchar_t *a5, char a6, char a7)
{
  __int64 v7; // rax
  int v8; // edx
  const wchar_t *v9; // rax
  _QWORD v11[5]; // [rsp+20h] [rbp-60h] BYREF
  int v12; // [rsp+48h] [rbp-38h]
  int v13; // [rsp+4Ch] [rbp-34h]
  char *v14; // [rsp+50h] [rbp-30h]
  __int64 v15; // [rsp+58h] [rbp-28h]
  char *v16; // [rsp+60h] [rbp-20h]
  __int64 v17; // [rsp+68h] [rbp-18h]
  __int64 v18; // [rsp+A0h] [rbp+20h] BYREF
  int v19; // [rsp+A8h] [rbp+28h] BYREF

  v19 = a4;
  v18 = a3;
  v11[0] = &v18;
  v11[1] = 8LL;
  v11[2] = &v19;
  v11[3] = 4LL;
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
  v12 = v8;
  v13 = 0;
  v9 = L"NULL";
  if ( a5 )
    v9 = a5;
  v15 = 4LL;
  v11[4] = v9;
  v17 = 8LL;
  v14 = &a6;
  v16 = &a7;
  return EventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &ImmersiveApplicationManager_Foreground_Boost,
           5u,
           (PEVENT_DATA_DESCRIPTOR)v11);
}
