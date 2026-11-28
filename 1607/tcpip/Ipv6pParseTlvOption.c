/*
 * XREFs of Ipv6pParseTlvOption @ 0x1C01856D8
 * Callers:
 *     Ipv6pHandleRedirect @ 0x1C0180F48 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C018123C (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     <none>
 */

char __fastcall Ipv6pParseTlvOption(struct _NET_BUFFER *a1, _BYTE *a2, unsigned __int16 *a3)
{
  char result; // al
  char *DataBuffer; // rax
  unsigned __int16 v8; // cx
  char v9; // cl
  __int16 Storage; // [rsp+40h] [rbp+8h] BYREF

  Storage = 0;
  result = 0;
  if ( a1->DataLength >= 2 )
  {
    DataBuffer = (char *)NdisGetDataBuffer(a1, 2u, &Storage, 1u, 0);
    v8 = 8 * (unsigned __int8)DataBuffer[1];
    *a3 = v8;
    if ( v8 && v8 <= a1->DataLength )
    {
      v9 = *DataBuffer;
      result = 1;
      *a2 = v9;
    }
    else
    {
      return 0;
    }
  }
  return result;
}
