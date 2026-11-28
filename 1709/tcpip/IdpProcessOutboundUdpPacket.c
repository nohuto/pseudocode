/*
 * XREFs of IdpProcessOutboundUdpPacket @ 0x1C0240990
 * Callers:
 *     IdpProcessOutboundPacket @ 0x1C024087C (IdpProcessOutboundPacket.c)
 * Callees:
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0164A10 (WfpReportAppErrorAsNtStatus.c)
 *     IdpReadDataFromNb @ 0x1C018F464 (IdpReadDataFromNb.c)
 *     IdpProcessStateLookup @ 0x1C023E948 (IdpProcessStateLookup.c)
 *     IdpQosCreateOrRefFlow @ 0x1C023EE9C (IdpQosCreateOrRefFlow.c)
 */

__int64 __fastcall IdpProcessOutboundUdpPacket(unsigned __int8 *a1, _QWORD *a2, struct _NET_BUFFER *a3, __int64 a4)
{
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // ecx
  __int128 v15; // xmm0
  char v16; // al
  __int64 v18; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v19[8]; // [rsp+38h] [rbp-31h] BYREF
  __int64 Buf1; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v21[3]; // [rsp+48h] [rbp-21h]
  _BYTE v22[32]; // [rsp+60h] [rbp-9h] BYREF

  v8 = IdpReadDataFromNb(a3, 8u, v19, &v18);
  if ( v8 )
    goto LABEL_16;
  if ( *(_WORD *)(v18 + 2) != 0xF401 )
  {
    v9 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a4 + 56) + 72LL) + 60LL);
    if ( (v9 & 8) != 0 )
      return v8;
    v10 = WfpReportAppErrorAsNtStatus(v9, (int)"IdpProcessOutboundUdpPacket", -1070170112);
    goto LABEL_14;
  }
  v8 = IdpReadDataFromNb(a3, 0x1Cu, v22, &v18);
  if ( v8 )
  {
LABEL_16:
    WfpReportError(v8, (int)"IdpProcessOutboundUdpPacket");
    return v8;
  }
  if ( (*(_BYTE *)(v18 + 19) & 1) == 0
    || ((LOBYTE(v11) = *(_BYTE *)(v18 + 18), (unsigned __int8)v11 > 0x24u)
     || (v12 = 0x1900000004LL, !_bittest64(&v12, v11)))
    && (unsigned __int8)(v11 + 13) > 2u )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(a4 + 56) + 72LL);
    v14 = *(_DWORD *)(v13 + 16);
    if ( !v14 )
      return v8;
    v15 = *(_OWORD *)a2;
    v21[0] = 0LL;
    Buf1 = 0LL;
    v16 = *(_BYTE *)(v13 + 8);
    HIDWORD(Buf1) = v14;
    LOBYTE(Buf1) = v16;
    *(_OWORD *)((char *)v21 + 4) = v15;
    v10 = IdpQosCreateOrRefFlow((char *)&Buf1, v13);
LABEL_14:
    v8 = v10;
    goto LABEL_15;
  }
  v8 = IdpProcessStateLookup(a1, a2, 0, *(_DWORD **)(*(_QWORD *)(a4 + 56) + 72LL), 1, 1);
  if ( !v8 )
    return v8;
LABEL_15:
  if ( v8 )
    goto LABEL_16;
  return v8;
}
