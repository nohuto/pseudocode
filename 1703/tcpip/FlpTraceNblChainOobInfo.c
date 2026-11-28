/*
 * XREFs of FlpTraceNblChainOobInfo @ 0x1C01A1FC8
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C00206E0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlFastSendPackets @ 0x1C002DCF0 (FlFastSendPackets.c)
 *     FlpSendPacketsHelper @ 0x1C004D390 (FlpSendPacketsHelper.c)
 * Callees:
 *     Template_pqpppppppp @ 0x1C01A20F0 (Template_pqpppppppp.c)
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
      if ( dword_1C01DE0A4 == 1 )
      {
        result = (unsigned int)dword_1C01E4FD8;
        if ( (dword_1C01E4FD8 & 0x80u) != 0 )
          result = Template_pqpppppppp(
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
                     v4[40],
                     v4[35]);
      }
      v4 = (_QWORD *)*v4;
    }
    while ( v4 );
  }
  return result;
}
