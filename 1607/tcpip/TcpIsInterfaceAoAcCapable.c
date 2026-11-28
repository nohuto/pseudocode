/*
 * XREFs of TcpIsInterfaceAoAcCapable @ 0x1C011F860
 * Callers:
 *     <none>
 * Callees:
 *     OlmQueryTcpInterfaceParametersByLuid @ 0x1C0126704 (OlmQueryTcpInterfaceParametersByLuid.c)
 */

__int64 __fastcall TcpIsInterfaceAoAcCapable(__int64 a1, __int64 a2, _BYTE *a3)
{
  char v4; // al
  __int64 v5; // rcx
  __int64 result; // rax
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_BYTE *)(a2 + 32) >> 2;
  *a3 = 0;
  if ( (v4 & 1) != 0 )
    v5 = *(_QWORD *)(a2 + 104);
  else
    v5 = *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL);
  result = OlmQueryTcpInterfaceParametersByLuid(*(_QWORD *)(v5 + 16), &v8, v7);
  if ( !(_DWORD)result )
    *a3 = v7[5];
  return result;
}
