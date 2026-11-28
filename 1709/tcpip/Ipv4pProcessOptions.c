/*
 * XREFs of Ipv4pProcessOptions @ 0x1C0190998
 * Callers:
 *     Ipv4pValidateNetBuffer @ 0x1C0047D20 (Ipv4pValidateNetBuffer.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C00654B0 (NetioAdvanceNetBuffer.c)
 *     IppDiscardReceivedPackets @ 0x1C007D3D4 (IppDiscardReceivedPackets.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     IppSendErrorList @ 0x1C0176DF0 (IppSendErrorList.c)
 *     Ipv4ProcessOptionsHelper @ 0x1C019070C (Ipv4ProcessOptionsHelper.c)
 */

__int64 __fastcall Ipv4pProcessOptions(__int64 a1, unsigned int a2, char *a3)
{
  unsigned int v4; // esi
  struct _NET_BUFFER *v5; // rbp
  int v6; // r14d
  ULONG v7; // ebx
  char v9; // [rsp+60h] [rbp+8h] BYREF
  ULONG v10; // [rsp+78h] [rbp+20h] BYREF

  v4 = 6;
  v5 = *(struct _NET_BUFFER **)(*(_QWORD *)(a1 + 8) + 8LL);
  v6 = Ipv4ProcessOptionsHelper((__int64)v5, a2, a1, &v10, a3, &v9);
  if ( v6 < 0 )
  {
    v7 = v10;
    NetioAdvanceNetBuffer(v5, v10);
    *(_DWORD *)(a1 + 48) += v7;
    *(_DWORD *)(a1 + 44) = 59;
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = v6;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_f6a0accee7bf3e8aebc37ee5771b8d80_Traceguids);
    }
    if ( !(unsigned int)IppDiscardReceivedPackets((__int64)&Ipv4Global, 6, a1, 0LL) && v9 )
      IppSendErrorList(1, (__int64)&Ipv4Global, (_QWORD *)a1, 0xCu, 0, _byteswap_ulong(*(_DWORD *)(a1 + 48)), 0);
  }
  else
  {
    return 127;
  }
  return v4;
}
