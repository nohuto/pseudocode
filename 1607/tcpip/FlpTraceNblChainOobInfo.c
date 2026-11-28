/*
 * XREFs of FlpTraceNblChainOobInfo @ 0x1C0197D10
 * Callers:
 *     FlFastSendPackets @ 0x1C0012C00 (FlFastSendPackets.c)
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0053100 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlpSendPacketsHelper @ 0x1C0078670 (FlpSendPacketsHelper.c)
 * Callees:
 *     Template_pqppppppp @ 0x1C0197E1C (Template_pqppppppp.c)
 */

__int64 __fastcall FlpTraceNblChainOobInfo(_QWORD *a1, unsigned __int8 a2, int a3)
{
  _QWORD *v4; // rbx
  __int64 result; // rax

  if ( a1 )
  {
    v4 = a1;
    do
    {
      if ( dword_1C01C9064 == 1 )
      {
        result = (unsigned int)dword_1C01CFF38;
        if ( (dword_1C01CFF38 & 0x80u) != 0 )
          result = Template_pqppppppp(
                     a2,
                     a2,
                     a3,
                     (_DWORD)v4,
                     a2,
                     v4[18],
                     v4[20],
                     v4[22],
                     v4[26],
                     v4[27],
                     v4[38],
                     v4[40]);
      }
      v4 = (_QWORD *)*v4;
    }
    while ( v4 );
  }
  return result;
}
