/*
 * XREFs of FlpTraceNblChainOobInfo @ 0x1C0188470
 * Callers:
 *     FlFastSendPackets @ 0x1C006E4D0 (FlFastSendPackets.c)
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C007E500 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlpSendPacketsHelper @ 0x1C007F2A0 (FlpSendPacketsHelper.c)
 * Callees:
 *     Template_pqppppppp @ 0x1C018857C (Template_pqppppppp.c)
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
      if ( dword_1C01B8064 == 1 )
      {
        result = (unsigned int)dword_1C01BECB8;
        if ( (dword_1C01BECB8 & 0x80u) != 0 )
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
