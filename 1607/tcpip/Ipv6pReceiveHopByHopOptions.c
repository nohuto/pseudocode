/*
 * XREFs of Ipv6pReceiveHopByHopOptions @ 0x1C01834E0
 * Callers:
 *     <none>
 * Callees:
 *     IppSendError @ 0x1C0029128 (IppSendError.c)
 *     EvaluateCurrentState @ 0x1C011D040 (EvaluateCurrentState.c)
 */

unsigned __int64 __fastcall Ipv6pReceiveHopByHopOptions(__int64 a1)
{
  unsigned __int64 result; // rax
  __int64 v2; // rbx
  __int64 v3; // rsi
  __int64 v4; // rdi
  unsigned __int8 *DataBuffer; // r14
  unsigned int v6; // ebp
  char v7; // [rsp+30h] [rbp-28h]
  __int16 Storage; // [rsp+60h] [rbp+8h] BYREF

  result = *(_QWORD *)(a1 + 192);
  v2 = a1;
  v3 = *(_QWORD *)(result + 40);
  Storage = 0;
  do
  {
    v4 = *(_QWORD *)(v2 + 8);
    if ( v4 )
    {
      if ( *(int *)(v4 + 140) >= 0 )
      {
        result = (unsigned __int64)*(unsigned int *)(v2 + 44) << 6;
        if ( *(_BYTE *)(result + v3 + 528) )
        {
          if ( *(_DWORD *)(v2 + 44) )
            return result;
          if ( *(_DWORD *)(v2 + 48) == 40 )
          {
            DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(*(PNET_BUFFER *)(v4 + 8), 2u, &Storage, 1u, 0);
            *(_WORD *)(v2 + 282) = *(_WORD *)(v2 + 48);
            v6 = 8 * DataBuffer[1] + 8;
            result = EvaluateCurrentState((unsigned int **)&g_Feature_3823880504_61776998_FeatureDescriptorDetails);
            if ( (_DWORD)result && *(_DWORD *)(*(_QWORD *)(v4 + 8) + 24LL) < v6 )
            {
              *(_DWORD *)(v2 + 44) = 59;
              *(_DWORD *)(v4 + 140) = -1073741285;
            }
            else
            {
              NetioAdvanceNetBufferList(v4, v6);
              *(_DWORD *)(v2 + 48) += v6;
              result = *DataBuffer;
              *(_DWORD *)(v2 + 44) = result;
            }
          }
          else
          {
            v7 = *(_DWORD *)(v2 + 44);
            *(_DWORD *)(v2 + 44) = 59;
            *(_DWORD *)(v4 + 140) = -1073741285;
            result = IppSendError(0, (__int64)&Ipv6Global, v2, 4u, 1u, 671088640, v7);
          }
        }
      }
    }
    v2 = *(_QWORD *)v2;
  }
  while ( v2 );
  return result;
}
