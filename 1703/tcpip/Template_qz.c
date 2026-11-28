/*
 * XREFs of Template_qz @ 0x1C0159BA4
 * Callers:
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x1C0209CD4 (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 *     EQoSpProcessOnePolicy @ 0x1C020BC90 (EQoSpProcessOnePolicy.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qz(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, int a4, const wchar_t *a5)
{
  const wchar_t *v5; // rcx
  __int64 v7; // rax
  int v8; // edx
  _QWORD UserData[3]; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+48h] [rbp-20h]
  int v12; // [rsp+4Ch] [rbp-1Ch]
  int v13; // [rsp+88h] [rbp+20h] BYREF

  v13 = a4;
  v5 = a5;
  UserData[0] = &v13;
  UserData[1] = 4LL;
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
  v11 = v8;
  v12 = 0;
  if ( !a5 )
    v5 = L"NULL";
  UserData[2] = v5;
  return EtwWrite(Microsoft_Windows_EQoSHandle, a2, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
