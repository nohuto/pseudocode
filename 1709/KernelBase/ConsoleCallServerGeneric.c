/*
 * XREFs of ConsoleCallServerGeneric @ 0x18002D960
 * Callers:
 *     GetConsoleInput @ 0x18002D740 (GetConsoleInput.c)
 *     ConsoleCallServer @ 0x18002D80C (ConsoleCallServer.c)
 *     ConsoleCallServerWithBuffers @ 0x18002D850 (ConsoleCallServerWithBuffers.c)
 *     WriteConsoleW @ 0x18002D8C0 (WriteConsoleW.c)
 *     WriteConsoleOutputInternal @ 0x180081780 (WriteConsoleOutputInternal.c)
 *     ReadConsoleInternal @ 0x1800C58CC (ReadConsoleInternal.c)
 *     WriteConsoleInternal @ 0x1800C5B28 (WriteConsoleInternal.c)
 * Callees:
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall ConsoleCallServerGeneric(
        HANDLE FileHandle,
        __int64 a2,
        _DWORD *a3,
        int a4,
        int a5,
        _DWORD *a6,
        unsigned int a7,
        _DWORD *a8,
        unsigned int a9)
{
  unsigned int v10; // r14d
  __int64 v11; // rcx
  char *v13; // rdx
  __int64 v14; // r8
  int v15; // eax
  unsigned int i; // r8d
  int v19; // eax
  __int64 v20; // rcx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-B0h] BYREF
  __int64 InputBuffer; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v23; // [rsp+68h] [rbp-98h]
  unsigned int v24; // [rsp+6Ch] [rbp-94h]
  int v25; // [rsp+70h] [rbp-90h]
  _QWORD v26[2]; // [rsp+78h] [rbp-88h]
  char v27; // [rsp+88h] [rbp-78h] BYREF

  v10 = a7 + a9 + 2;
  if ( v10 > 0xA )
    return -1073741637;
  if ( (__int64)FileHandle <= 0 )
    return -1073741816;
  v26[0] = a3;
  *a3 = a4;
  v11 = 2LL * (a7 + 1);
  a3[1] = a5;
  v25 = a5 + 8;
  v26[v11] = a3 + 2;
  LODWORD(v26[v11]) = a5;
  v24 = a9 + 1;
  InputBuffer = a2;
  v23 = a7 + 1;
  if ( a7 )
  {
    v13 = &v27;
    v14 = a7;
    do
    {
      v15 = *a6;
      a6 += 4;
      *((_DWORD *)v13 - 2) = v15;
      *(_QWORD *)v13 = *((_QWORD *)a6 - 1);
      v13 += 16;
      --v14;
    }
    while ( v14 );
  }
  for ( i = 0; i < a9; v26[v20] = *((_QWORD *)a8 - 1) )
  {
    v19 = *a8;
    a8 += 4;
    v20 = 2LL * (i + a7 + 2);
    ++i;
    LODWORD(v26[v20]) = v19;
  }
  return NtDeviceIoControlFile(
           FileHandle,
           0LL,
           0LL,
           0LL,
           &IoStatusBlock,
           0x500016u,
           &InputBuffer,
           16 * (v10 + 1),
           0LL,
           0);
}
