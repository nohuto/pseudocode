/*
 * XREFs of WfpGetTLInfoForReceiveOnRawEndpoint @ 0x1C00A779C
 * Callers:
 *     WfpPreprocessInboundTransportIndication @ 0x1C00A767C (WfpPreprocessInboundTransportIndication.c)
 *     ProcessIcmpErrorClassify @ 0x1C0131DD0 (ProcessIcmpErrorClassify.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

void __fastcall WfpGetTLInfoForReceiveOnRawEndpoint(__int64 a1, int a2, unsigned int *a3, _WORD *a4, _WORD *a5)
{
  struct _NET_BUFFER *v5; // rbx
  _WORD *DataBuffer; // rax
  unsigned __int8 *v10; // rax
  unsigned int v11; // eax
  int v12; // [rsp+30h] [rbp-58h] BYREF
  _BYTE Storage[8]; // [rsp+38h] [rbp-50h] BYREF
  __int16 v14; // [rsp+40h] [rbp-48h] BYREF
  __int64 v15; // [rsp+42h] [rbp-46h]
  __int64 v16; // [rsp+4Ah] [rbp-3Eh]
  __int16 v17; // [rsp+52h] [rbp-36h]

  v5 = *(struct _NET_BUFFER **)(a1 + 8);
  *a3 = 0;
  v12 = 0;
  if ( !*a4 && !*a5 )
  {
    if ( v5->DataLength < 4 )
      return;
    DataBuffer = NdisGetDataBuffer(v5, 4u, &v12, 2u, 0);
    if ( DataBuffer )
    {
      *a4 = DataBuffer[1];
      *a5 = *DataBuffer;
    }
  }
  if ( a2 == 6 )
  {
    v14 = 0;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0;
    if ( v5->DataLength >= 0x14 )
    {
      v10 = (unsigned __int8 *)NdisGetDataBuffer(v5, 0x14u, &v14, 1u, 0);
      if ( v10 )
      {
        v11 = 4 * (v10[12] >> 4);
        if ( v5->DataLength >= v11 )
          *a3 = v11;
      }
    }
  }
  else if ( v5->DataLength >= 8 )
  {
    if ( NdisGetDataBuffer(v5, 8u, Storage, 1u, 0) )
      *a3 = 8;
  }
}
