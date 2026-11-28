/*
 * XREFs of RetrieveICMPInformation @ 0x1C0141578
 * Callers:
 *     WfpInTransportShimV6Discard @ 0x1C0066BDC (WfpInTransportShimV6Discard.c)
 *     WfpInTransportShimV4Discard @ 0x1C007C9C8 (WfpInTransportShimV4Discard.c)
 *     IsICMPError @ 0x1C013F528 (IsICMPError.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 */

char __fastcall RetrieveICMPInformation(__int16 a1, _DWORD *a2, __int64 a3, __int64 a4, int *a5)
{
  struct _NET_BUFFER *v6; // rcx
  int v7; // edi
  _DWORD *DataBuffer; // rax
  char *p_Storage; // r8
  int v11; // r8d
  char v13; // [rsp+30h] [rbp-38h] BYREF
  char Storage; // [rsp+38h] [rbp-30h] BYREF

  v6 = *(struct _NET_BUFFER **)(a3 + 8);
  v7 = 1;
  *(_DWORD *)a4 = 0;
  if ( a2 )
    goto LABEL_9;
  LOBYTE(DataBuffer) = a1;
  if ( a1 == 2 )
  {
    if ( v6->DataLength < 8 )
      goto LABEL_18;
    p_Storage = &Storage;
LABEL_8:
    DataBuffer = NdisGetDataBuffer(v6, 8u, p_Storage, 4u, 0);
    a2 = DataBuffer;
    if ( !DataBuffer )
      goto LABEL_18;
LABEL_9:
    LOBYTE(v6) = *(_BYTE *)a2;
    if ( a1 == 2 )
    {
      if ( (((_BYTE)v6 - 3) & 0xF6) == 0 )
        goto LABEL_17;
      v7 = 0;
      if ( (unsigned __int8)v6 > 0x12u )
        goto LABEL_17;
      v11 = 418049;
      if ( !_bittest(&v11, (unsigned int)v6) )
        goto LABEL_17;
    }
    else
    {
      if ( (unsigned __int8)((_BYTE)v6 - 1) <= 3u )
        goto LABEL_17;
      v7 = 0;
      if ( (unsigned __int8)((_BYTE)v6 + 0x80) > 1u )
        goto LABEL_17;
    }
    *(_DWORD *)a4 = a2[1];
LABEL_17:
    *(_BYTE *)(a4 + 4) = (_BYTE)v6;
    LOBYTE(DataBuffer) = *((_BYTE *)a2 + 1);
    *(_BYTE *)(a4 + 5) = (_BYTE)DataBuffer;
    goto LABEL_18;
  }
  if ( a1 == 23 && v6->DataLength >= 8 )
  {
    p_Storage = &v13;
    goto LABEL_8;
  }
LABEL_18:
  if ( a5 )
    *a5 = v7;
  return (char)DataBuffer;
}
