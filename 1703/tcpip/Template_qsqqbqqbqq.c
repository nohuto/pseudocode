/*
 * XREFs of Template_qsqqbqqbqq @ 0x1C0168734
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0004F48 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C00365F4 (IppHandleNeighborSolicitation.c)
 *     IppCreateLocalAddress @ 0x1C0088744 (IppCreateLocalAddress.c)
 *     IppRestartDad @ 0x1C008C708 (IppRestartDad.c)
 *     IppDadComplete @ 0x1C0090298 (IppDadComplete.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0092E30 (IppRemoveLocalAddressUnderLock.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qsqqbqqbqq(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        int a4,
        const char *a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9,
        char a10,
        __int64 a11,
        char a12,
        char a13)
{
  const char *v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  int v17; // [rsp+30h] [rbp-C1h] BYREF
  _QWORD UserData[3]; // [rsp+40h] [rbp-B1h] BYREF
  int v19; // [rsp+58h] [rbp-99h]
  int v20; // [rsp+5Ch] [rbp-95h]
  int *v21; // [rsp+60h] [rbp-91h]
  __int64 v22; // [rsp+68h] [rbp-89h]
  int *v23; // [rsp+70h] [rbp-81h]
  __int64 v24; // [rsp+78h] [rbp-79h]
  __int64 v25; // [rsp+80h] [rbp-71h]
  int v26; // [rsp+88h] [rbp-69h]
  int v27; // [rsp+8Ch] [rbp-65h]
  int *v28; // [rsp+90h] [rbp-61h]
  __int64 v29; // [rsp+98h] [rbp-59h]
  char *v30; // [rsp+A0h] [rbp-51h]
  __int64 v31; // [rsp+A8h] [rbp-49h]
  __int64 v32; // [rsp+B0h] [rbp-41h]
  int v33; // [rsp+B8h] [rbp-39h]
  int v34; // [rsp+BCh] [rbp-35h]
  char *v35; // [rsp+C0h] [rbp-31h]
  __int64 v36; // [rsp+C8h] [rbp-29h]
  char *v37; // [rsp+D0h] [rbp-21h]
  __int64 v38; // [rsp+D8h] [rbp-19h]
  int v39; // [rsp+128h] [rbp+37h] BYREF

  v39 = a4;
  v13 = a5;
  v17 = 0;
  UserData[0] = &v39;
  UserData[1] = 4LL;
  if ( a5 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( a5[v14] );
    v15 = v14 + 1;
  }
  else
  {
    v15 = 5;
  }
  v19 = v15;
  v20 = 0;
  v27 = 0;
  v21 = &v17;
  if ( !a5 )
    v13 = "NULL";
  UserData[2] = v13;
  v23 = &a7;
  v25 = a8;
  v26 = a7;
  v28 = &a9;
  v30 = &a10;
  v32 = a11;
  v33 = a9;
  v35 = &a12;
  v37 = &a13;
  v34 = 0;
  v22 = 4LL;
  v24 = 4LL;
  v29 = 4LL;
  v31 = 4LL;
  v36 = 4LL;
  v38 = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, &MICROSOFT_TCPIP_PROVIDER, 0xAu, (PEVENT_DATA_DESCRIPTOR)UserData);
}
