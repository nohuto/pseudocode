/*
 * XREFs of FlpTraceNblChainOobInfo @ 0x1C01B49B4
 * Callers:
 *     FlpSendPacketsHelper @ 0x1C0043FA0 (FlpSendPacketsHelper.c)
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0048AB0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlFastSendPackets @ 0x1C0054F10 (FlFastSendPackets.c)
 * Callees:
 *     McTemplateK0pqpppppppp @ 0x1C01B4BAC (McTemplateK0pqpppppppp.c)
 */

__int64 __fastcall FlpTraceNblChainOobInfo(_QWORD *a1, char a2, int a3)
{
  _QWORD *v4; // rbx
  __int64 result; // rax

  if ( a1 )
  {
    v4 = a1;
    do
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        result = (unsigned int)dword_1C01F6F38;
        if ( (dword_1C01F6F38 & 0x80u) != 0 )
          result = McTemplateK0pqpppppppp(
                     (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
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
