/*
 * XREFs of IppComputeIcmpPayloadSize @ 0x1C0078970
 * Callers:
 *     IppSendError @ 0x1C00064B4 (IppSendError.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

__int64 __fastcall IppComputeIcmpPayloadSize(__int64 a1, __int64 a2, int a3, int *a4)
{
  int v6; // edi
  struct _NET_BUFFER *v8; // rbx
  unsigned int DataLength; // ecx
  _BYTE *DataBuffer; // rax
  ULONG v11; // eax
  __int64 result; // rax
  _BYTE Storage[24]; // [rsp+30h] [rbp-38h] BYREF

  v6 = a3;
  v8 = *(struct _NET_BUFFER **)(*(_QWORD *)(a1 + 8) + 8LL);
  DataLength = v8->DataLength;
  if ( (int *)a2 == &Ipv4Global )
  {
    if ( !a3 || DataLength < 0x14 )
      goto LABEL_9;
    DataBuffer = NdisGetDataBuffer(v8, 0x14u, Storage, 4u, 0);
    if ( !DataBuffer )
    {
      DataLength = v8->DataLength;
      goto LABEL_9;
    }
    *a4 = (unsigned __int8)(4 * (*DataBuffer & 0xF));
  }
  else
  {
    if ( DataLength < 0x28 )
      goto LABEL_9;
    *a4 = 40;
  }
  v11 = v8->DataLength - v6;
  if ( *(_BYTE *)(a1 + 177) >= 0x80u )
    v6 = *a4;
  DataLength = v6 + v11;
LABEL_9:
  result = *(unsigned int *)(a2 + 17592);
  if ( DataLength < (unsigned int)result )
    return DataLength;
  return result;
}
