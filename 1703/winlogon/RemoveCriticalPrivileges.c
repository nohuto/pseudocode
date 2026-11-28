/*
 * XREFs of RemoveCriticalPrivileges @ 0x1400084E0
 * Callers:
 *     WinMain @ 0x140006500 (WinMain.c)
 * Callees:
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall RemoveCriticalPrivileges(HANDLE *a1)
{
  NTSTATUS result; // eax
  NTSTATUS v3; // ebx
  NTSTATUS v4; // eax
  HANDLE Handle; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp-C0h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v8; // [rsp+60h] [rbp-A0h]
  int v9; // [rsp+68h] [rbp-98h]
  __int64 v10; // [rsp+6Ch] [rbp-94h]
  int v11; // [rsp+74h] [rbp-8Ch]
  __int64 v12; // [rsp+78h] [rbp-88h]
  int v13; // [rsp+80h] [rbp-80h]
  __int64 v14; // [rsp+84h] [rbp-7Ch]
  int v15; // [rsp+8Ch] [rbp-74h]
  __int64 v16; // [rsp+90h] [rbp-70h]
  int v17; // [rsp+98h] [rbp-68h]
  __int64 v18; // [rsp+9Ch] [rbp-64h]
  int v19; // [rsp+A4h] [rbp-5Ch]
  __int64 v20; // [rsp+A8h] [rbp-58h]
  int v21; // [rsp+B0h] [rbp-50h]
  __int64 v22; // [rsp+B4h] [rbp-4Ch]
  int v23; // [rsp+BCh] [rbp-44h]
  __int64 v24; // [rsp+C0h] [rbp-40h]
  int v25; // [rsp+C8h] [rbp-38h]
  __int64 v26; // [rsp+CCh] [rbp-34h]
  int v27; // [rsp+D4h] [rbp-2Ch]
  __int64 v28; // [rsp+D8h] [rbp-28h]
  int v29; // [rsp+E0h] [rbp-20h]
  __int64 v30; // [rsp+E4h] [rbp-1Ch]
  int v31; // [rsp+ECh] [rbp-14h]

  result = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xAu, &TokenHandle);
  if ( result >= 0 )
  {
    v3 = NtDuplicateToken(TokenHandle, 0x2Fu, 0LL, 0, TokenPrimary, &Handle);
    if ( v3 >= 0 )
    {
      NewState.Privileges[0].Luid = (LUID)28LL;
      v8 = 7LL;
      v10 = 10LL;
      v12 = 17LL;
      v14 = 18LL;
      v16 = 8LL;
      v18 = 9LL;
      v20 = 25LL;
      v22 = 3LL;
      v24 = 5LL;
      v26 = 31LL;
      v28 = 32LL;
      v30 = 36LL;
      NewState.PrivilegeCount = 13;
      NewState.Privileges[0].Attributes = 4;
      v9 = 4;
      v11 = 4;
      v13 = 4;
      v15 = 4;
      v17 = 4;
      v19 = 4;
      v21 = 4;
      v23 = 4;
      v25 = 4;
      v27 = 4;
      v29 = 4;
      v31 = 4;
      v4 = NtAdjustPrivilegesToken(Handle, 0, &NewState, 0xA0u, 0LL, 0LL);
      v3 = v4;
      if ( v4 < 0 )
      {
        NtClose(Handle);
      }
      else
      {
        if ( v4 == 262 )
          v3 = 0;
        *a1 = Handle;
      }
    }
    NtClose(TokenHandle);
    return v3;
  }
  return result;
}
