/*
 * XREFs of Template_qbqbppzq @ 0x1C01223BC
 * Callers:
 *     TcpContinueCreateAndConnectEx @ 0x1C00413F8 (TcpContinueCreateAndConnectEx.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qbqbppzq(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        char a8,
        char a9,
        const wchar_t *a10,
        char a11)
{
  const wchar_t *v11; // rcx
  __int64 v12; // rax
  int v13; // edx
  _QWORD UserData[3]; // [rsp+30h] [rbp-81h] BYREF
  int v16; // [rsp+48h] [rbp-69h]
  int v17; // [rsp+4Ch] [rbp-65h]
  int *v18; // [rsp+50h] [rbp-61h]
  __int64 v19; // [rsp+58h] [rbp-59h]
  __int64 v20; // [rsp+60h] [rbp-51h]
  int v21; // [rsp+68h] [rbp-49h]
  int v22; // [rsp+6Ch] [rbp-45h]
  char *v23; // [rsp+70h] [rbp-41h]
  __int64 v24; // [rsp+78h] [rbp-39h]
  char *v25; // [rsp+80h] [rbp-31h]
  __int64 v26; // [rsp+88h] [rbp-29h]
  const wchar_t *v27; // [rsp+90h] [rbp-21h]
  int v28; // [rsp+98h] [rbp-19h]
  int v29; // [rsp+9Ch] [rbp-15h]
  char *v30; // [rsp+A0h] [rbp-11h]
  __int64 v31; // [rsp+A8h] [rbp-9h]
  int v32; // [rsp+F8h] [rbp+47h] BYREF

  v32 = a4;
  v11 = a10;
  UserData[0] = &v32;
  UserData[2] = a5;
  v18 = &a6;
  v20 = a7;
  v21 = a6;
  v23 = &a8;
  v16 = a4;
  v25 = &a9;
  UserData[1] = 4LL;
  v17 = 0;
  v19 = 4LL;
  v22 = 0;
  v24 = 8LL;
  v26 = 8LL;
  if ( a10 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( a10[v12] );
    v13 = 2 * v12 + 2;
  }
  else
  {
    v13 = 10;
  }
  v28 = v13;
  v29 = 0;
  if ( !a10 )
    v11 = L"NULL";
  v31 = 4LL;
  v27 = v11;
  v30 = &a11;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &TCP_INSPECT_CONNECT_WITH_NAMERES_CONTEXT,
           a3,
           8u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
