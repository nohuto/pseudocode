/*
 * XREFs of Template_pqqz @ 0x1C0132ABC
 * Callers:
 *     TcpTryToEnterBHMode @ 0x1C00765E4 (TcpTryToEnterBHMode.c)
 *     TcpExitBHModeDuetoTimeout @ 0x1C00BB540 (TcpExitBHModeDuetoTimeout.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C00BB5A8 (TcpExitBHModeDuetoAckRcved.c)
 *     TcpExitBHModeDuetoNextHopChange @ 0x1C01329FC (TcpExitBHModeDuetoNextHopChange.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS Template_pqqz(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  const wchar_t *v3; // rcx
  __int64 v5; // rax
  int v6; // edx
  _QWORD UserData[7]; // [rsp+30h] [rbp-21h] BYREF
  int v9; // [rsp+68h] [rbp+17h]
  int v10; // [rsp+6Ch] [rbp+1Bh]
  __int64 v11; // [rsp+B8h] [rbp+67h] BYREF
  va_list va; // [rsp+B8h] [rbp+67h]
  __int64 v13; // [rsp+C0h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+C0h] [rbp+6Fh]
  __int64 v15; // [rsp+C8h] [rbp+77h] BYREF
  va_list va2; // [rsp+C8h] [rbp+77h]
  const wchar_t *v17; // [rsp+D0h] [rbp+7Fh]
  va_list va3; // [rsp+D8h] [rbp+87h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v15 = va_arg(va3, _QWORD);
  v17 = va_arg(va3, const wchar_t *);
  v3 = v17;
  va_copy((va_list)UserData, va);
  va_copy((va_list)&UserData[2], va1);
  va_copy((va_list)&UserData[4], va2);
  UserData[1] = 8LL;
  UserData[3] = 4LL;
  UserData[5] = 4LL;
  if ( v17 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v17[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  v9 = v6;
  v10 = 0;
  if ( !v17 )
    v3 = L"NULL";
  UserData[6] = v3;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 4u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
