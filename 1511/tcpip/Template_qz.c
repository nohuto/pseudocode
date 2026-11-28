/*
 * XREFs of Template_qz @ 0x1C014CB74
 * Callers:
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x1C01E3480 (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 *     EQoSpProcessOnePolicy @ 0x1C01E5418 (EQoSpProcessOnePolicy.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qz(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, int a4, const wchar_t *a5)
{
  __int64 v6; // rax
  int v7; // edx
  const wchar_t *v8; // rax
  _QWORD UserData[3]; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+48h] [rbp-20h]
  int v12; // [rsp+4Ch] [rbp-1Ch]
  int v13; // [rsp+88h] [rbp+20h] BYREF

  v13 = a4;
  UserData[0] = &v13;
  UserData[1] = 4LL;
  if ( a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a5[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  v11 = v7;
  v8 = L"NULL";
  v12 = 0;
  if ( a5 )
    v8 = a5;
  UserData[2] = v8;
  return EtwWrite(Microsoft_Windows_EQoSHandle, a2, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
