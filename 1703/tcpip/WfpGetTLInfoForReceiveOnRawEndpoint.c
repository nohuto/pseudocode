/*
 * XREFs of WfpGetTLInfoForReceiveOnRawEndpoint @ 0x1C00A8180
 * Callers:
 *     WfpPreprocessInboundTransportIndication @ 0x1C00A805C (WfpPreprocessInboundTransportIndication.c)
 *     ProcessIcmpErrorClassify @ 0x1C01389A0 (ProcessIcmpErrorClassify.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

unsigned __int16 *__fastcall WfpGetTLInfoForReceiveOnRawEndpoint(__int64 a1, int a2, _DWORD *a3, _WORD *a4, _WORD *a5)
{
  struct _NET_BUFFER *v5; // rbx
  unsigned __int16 *result; // rax
  int Storage; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v11[8]; // [rsp+38h] [rbp-50h] BYREF
  _QWORD v12[2]; // [rsp+40h] [rbp-48h] BYREF
  int v13; // [rsp+50h] [rbp-38h]

  v5 = *(struct _NET_BUFFER **)(a1 + 8);
  result = 0LL;
  *a3 = 0;
  Storage = 0;
  if ( !*a4 && !*a5 )
  {
    if ( v5->DataLength < 4 )
      return result;
    result = (unsigned __int16 *)NdisGetDataBuffer(v5, 4u, &Storage, 2u, 0);
    if ( result )
    {
      *a4 = result[1];
      result = (unsigned __int16 *)*result;
      *a5 = (_WORD)result;
    }
  }
  if ( a2 == 6 )
  {
    result = 0LL;
    v12[0] = 0LL;
    v12[1] = 0LL;
    v13 = 0;
    if ( v5->DataLength >= 0x14 )
    {
      result = (unsigned __int16 *)NdisGetDataBuffer(v5, 0x14u, v12, 1u, 0);
      if ( result )
      {
        result = (unsigned __int16 *)(4 * (*((unsigned __int8 *)result + 12) >> 4));
        if ( v5->DataLength >= (unsigned int)result )
          *a3 = (_DWORD)result;
      }
    }
  }
  else if ( v5->DataLength >= 8 )
  {
    result = (unsigned __int16 *)NdisGetDataBuffer(v5, 8u, v11, 1u, 0);
    if ( result )
      *a3 = 8;
  }
  return result;
}
