/*
 * XREFs of IppLogPacketDiscard @ 0x1C016604C
 * Callers:
 *     IppResolveNeighbor @ 0x1C0012D24 (IppResolveNeighbor.c)
 *     IppSendDatagramsCommon @ 0x1C00467E0 (IppSendDatagramsCommon.c)
 *     IppDiscardReceivedPackets @ 0x1C0051C70 (IppDiscardReceivedPackets.c)
 *     IppDiscardSendPackets @ 0x1C00BFA28 (IppDiscardSendPackets.c)
 * Callees:
 *     Template_ppq @ 0x1C0138E00 (Template_ppq.c)
 *     Template_qqqqqbqbqqq @ 0x1C0166610 (Template_qqqqqbqbqqq.c)
 */

NTSTATUS __fastcall IppLogPacketDiscard(__int16 a1, int a2, int *a3, int *a4, char a5, char a6, __int64 a7)
{
  char v8; // r11
  int v9; // edx
  int v10; // ecx
  NTSTATUS result; // eax
  char v12; // [rsp+28h] [rbp-50h]
  char v13; // [rsp+30h] [rbp-48h]
  int v14; // [rsp+38h] [rbp-40h]
  __int64 v15; // [rsp+40h] [rbp-38h]
  int v16; // [rsp+48h] [rbp-30h]
  __int64 v17; // [rsp+50h] [rbp-28h]
  char v18; // [rsp+58h] [rbp-20h]
  char v19; // [rsp+60h] [rbp-18h]
  char v20; // [rsp+68h] [rbp-10h]

  v8 = 2;
  if ( a1 == 2 )
  {
    if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x20000) != 0 )
    {
      if ( a4 )
        v9 = *a4;
      else
        v9 = 0;
      if ( a3 )
        v10 = *a3;
      else
        LOWORD(v10) = 0;
      v20 = 4;
      v19 = a6;
      v18 = a5;
      v17 = 0LL;
      v16 = 0;
      v15 = 0LL;
      v14 = 0;
      v13 = v9;
      v12 = v10;
      goto LABEL_11;
    }
  }
  else
  {
    v8 = 23;
    if ( a1 == 23 )
    {
      if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x20000) != 0 )
      {
        v20 = 6;
        v9 = a4 != 0LL ? 0x10 : 0;
        v19 = a6;
        v10 = a3 != 0LL ? 0x10 : 0;
        v18 = a5;
        v17 = (__int64)a4;
        v16 = v9;
        v15 = (__int64)a3;
        v14 = v10;
        v13 = 0;
        v12 = 0;
LABEL_11:
        result = Template_qqqqqbqbqqq((_WORD)v10, v9, (_DWORD)a3, a2, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20);
      }
    }
    else if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x20000) != 0 )
    {
      result = Template_qqqqqbqbqqq(a1, a2, (_DWORD)a3, 0, 0, 0, 0, 0, 0LL, 0, 0LL, a5, a6, 0);
    }
  }
  if ( a7 && *(_QWORD *)(a7 + 24) && dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
    return Template_ppq(a7, &TCPIP_CLONE_DROPPED, &MICROSOFT_TCPIP_PROVIDER);
  return result;
}
