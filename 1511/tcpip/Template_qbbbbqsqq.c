/*
 * XREFs of Template_qbbbbqsqq @ 0x1C0165E5C
 * Callers:
 *     IppTraceSortedAddressPairs @ 0x1C0165A9C (IppTraceSortedAddressPairs.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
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
  __int64 v12; // rcx
  int v13; // ecx
  const char *v14; // rax
  int v16; // [rsp+30h] [rbp-99h] BYREF
  _QWORD UserData[13]; // [rsp+40h] [rbp-89h] BYREF
  int v18; // [rsp+A8h] [rbp-21h]
  int v19; // [rsp+ACh] [rbp-1Dh]
  char *v20; // [rsp+B0h] [rbp-19h]
  __int64 v21; // [rsp+B8h] [rbp-11h]
  char *v22; // [rsp+C0h] [rbp-9h]
  __int64 v23; // [rsp+C8h] [rbp-1h]

  UserData[0] = &v16;
  UserData[2] = a5;
  UserData[4] = a6;
  UserData[6] = a7;
  UserData[8] = a8;
  UserData[10] = &a9;
  v16 = 28;
  UserData[1] = 4LL;
  UserData[3] = 28LL;
  UserData[5] = 28LL;
  UserData[7] = 28LL;
  UserData[9] = 28LL;
  UserData[11] = 4LL;
  if ( a10 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( a10[v12] );
    v13 = v12 + 1;
  }
  else
  {
    v13 = 5;
  }
  v18 = v13;
  v19 = 0;
  v14 = "NULL";
  if ( a10 )
    v14 = a10;
  v21 = 4LL;
  UserData[12] = v14;
  v23 = 4LL;
  v20 = &a11;
  v22 = &a12;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &IP_SORTED_ADDRESS_PAIRS,
           &MICROSOFT_TCPIP_PROVIDER,
           9u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
