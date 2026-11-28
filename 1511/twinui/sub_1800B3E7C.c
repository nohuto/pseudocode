/*
 * XREFs of sub_1800B3E7C @ 0x1800B3E7C
 * Callers:
 *     sub_1800B1B94 @ 0x1800B1B94 (sub_1800B1B94.c)
 *     sub_1800B301C @ 0x1800B301C (sub_1800B301C.c)
 *     sub_18057E9F8 @ 0x18057E9F8 (sub_18057E9F8.c)
 * Callees:
 *     sub_1800B3FF0 @ 0x1800B3FF0 (sub_1800B3FF0.c)
 *     sub_1800B40F8 @ 0x1800B40F8 (sub_1800B40F8.c)
 *     sub_18012B69C @ 0x18012B69C (sub_18012B69C.c)
 */

__int64 __fastcall sub_1800B3E7C(HANDLE ProcessHandle, _QWORD *a2)
{
  signed __int32 LastError; // edi
  bool v5; // cc
  unsigned int v6; // esi
  void *v7; // rbx
  unsigned __int64 v8; // r14
  LPVOID v9; // rax
  int v10; // eax
  void *v11; // rax
  unsigned int v13; // [rsp+80h] [rbp+30h] BYREF
  HANDLE TokenHandle; // [rsp+88h] [rbp+38h] BYREF

  *a2 = 0LL;
  if ( ProcessHandle == GetCurrentProcess() )
  {
    TokenHandle = (HANDLE)-4LL;
    goto LABEL_3;
  }
  if ( OpenProcessToken(ProcessHandle, 8u, &TokenHandle) )
  {
LABEL_3:
    LastError = 0;
    goto LABEL_4;
  }
  LastError = GetLastError();
LABEL_4:
  v5 = LastError <= 0;
  if ( !LastError )
  {
    LastError = sub_1800B40F8(TokenHandle);
    if ( TokenHandle != (HANDLE)-4LL )
      CloseHandle(TokenHandle);
    v5 = LastError <= 0;
  }
  if ( !v5 )
    LastError = (unsigned __int16)LastError | 0x80070000;
  if ( LastError >= 0 )
  {
    if ( (unsigned int)sub_18012B69C(0LL, 0LL, &v13, 0LL) != 122 )
      return (unsigned int)-2147418113;
    CoTaskMemFree(0LL);
    v6 = v13;
    v7 = 0LL;
    v8 = v13 + 1LL;
    if ( v8 < v13 )
    {
      LastError = -2147024362;
    }
    else
    {
      if ( !is_mul_ok(v8, 2uLL) )
      {
        LastError = -2147024362;
LABEL_16:
        if ( LastError >= 0 )
        {
          v10 = sub_18012B69C(0LL, v13, &v13, v7);
          LastError = v10;
          if ( v10 > 0 )
            LastError = (unsigned __int16)v10 | 0x80070000;
          if ( LastError >= 0 )
          {
            v11 = v7;
            v7 = 0LL;
            *a2 = v11;
          }
        }
        goto LABEL_21;
      }
      v9 = CoTaskMemAlloc(2 * v8);
      v7 = v9;
      if ( v9 )
      {
        LastError = 0;
        sub_1800B3FF0(v9, v8, 0LL, v6);
        goto LABEL_16;
      }
      LastError = -2147024882;
    }
LABEL_21:
    CoTaskMemFree(v7);
  }
  return (unsigned int)LastError;
}
