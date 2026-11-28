/*
 * XREFs of Template_qbbbbqsqq @ 0x1C0178164
 * Callers:
 *     IppTraceSortedAddressPairs @ 0x1C0177D84 (IppTraceSortedAddressPairs.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qbbbbqsqq(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char a9,
        const char *a10,
        char a11,
        char a12)
{
  const char *v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  int v16; // [rsp+30h] [rbp-A9h] BYREF
  _QWORD UserData[13]; // [rsp+40h] [rbp-99h] BYREF
  int v18; // [rsp+A8h] [rbp-31h]
  int v19; // [rsp+ACh] [rbp-2Dh]
  char *v20; // [rsp+B0h] [rbp-29h]
  __int64 v21; // [rsp+B8h] [rbp-21h]
  char *v22; // [rsp+C0h] [rbp-19h]
  __int64 v23; // [rsp+C8h] [rbp-11h]

  UserData[0] = &v16;
  UserData[2] = a5;
  UserData[4] = a6;
  UserData[6] = a7;
  v16 = 28;
  UserData[3] = 28LL;
  UserData[5] = 28LL;
  UserData[7] = 28LL;
  UserData[9] = 28LL;
  v12 = a10;
  UserData[8] = a8;
  UserData[10] = &a9;
  UserData[1] = 4LL;
  UserData[11] = 4LL;
  if ( a10 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( a10[v13] );
    v14 = v13 + 1;
  }
  else
  {
    v14 = 5;
  }
  v18 = v14;
  v19 = 0;
  v21 = 4LL;
  if ( !a10 )
    v12 = "NULL";
  v20 = &a11;
  UserData[12] = v12;
  v22 = &a12;
  v23 = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &IP_SORTED_ADDRESS_PAIRS,
           &MICROSOFT_TCPIP_PROVIDER,
           9u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
