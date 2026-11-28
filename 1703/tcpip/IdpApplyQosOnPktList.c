/*
 * XREFs of IdpApplyQosOnPktList @ 0x1C022B664
 * Callers:
 *     IdpInboundInternetTrafficCalloutClassifyV4 @ 0x1C022C130 (IdpInboundInternetTrafficCalloutClassifyV4.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1C022C1B4 (IdpInboundInternetTrafficCalloutClassifyV6.c)
 * Callees:
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C022B3B8 (IdpQosSetFlowOnInboundPkt.c)
 */

__int64 __fastcall IdpApplyQosOnPktList(_QWORD *a1, __int64 a2, __int64 a3, __int128 *a4, unsigned int a5)
{
  __int64 v6; // rdi
  _QWORD *v7; // rsi
  __int64 v8; // rdx
  int v9; // eax
  char v10; // cl
  int v11; // eax
  __int128 v12; // xmm0
  __int64 v13; // rax
  _QWORD v15[3]; // [rsp+20h] [rbp-50h] BYREF
  int v16; // [rsp+38h] [rbp-38h]
  _QWORD v17[4]; // [rsp+40h] [rbp-30h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  v8 = *(_QWORD *)(*(_QWORD *)(a3 + 56) + 72LL);
  v15[1] = a5;
  v15[0] = 0LL;
  v15[2] = 0LL;
  v16 = 0;
  memset(v17, 0, 28);
  if ( a5 )
  {
    switch ( a5 )
    {
      case 1u:
        LOBYTE(v15[0]) = *(_BYTE *)(v8 + 20);
        v9 = *(_DWORD *)(v8 + 24);
        break;
      case 2u:
        LOBYTE(v15[0]) = *(_BYTE *)(v8 + 28);
        v9 = *(_DWORD *)(v8 + 32);
        break;
      case 3u:
        LOBYTE(v15[0]) = *(_BYTE *)(v8 + 36);
        v9 = *(_DWORD *)(v8 + 40);
        break;
      default:
        LOBYTE(v15[0]) = *(_BYTE *)(v8 + 44);
        v9 = *(_DWORD *)(v8 + 48);
        break;
    }
    HIDWORD(v15[0]) = v9;
  }
  else
  {
    v10 = *(_BYTE *)(v8 + 8);
    HIDWORD(v15[0]) = *(_DWORD *)(v8 + 12);
    v11 = *(_DWORD *)(v8 + 16);
    LOBYTE(v15[0]) = v10;
    if ( v11 )
    {
      v12 = *a4;
      LODWORD(v17[1]) = 0;
      v7 = v17;
      LOBYTE(v17[0]) = v10;
      *(_OWORD *)((char *)&v17[1] + 4) = v12;
      HIDWORD(v17[0]) = v11;
    }
  }
  if ( a1 )
  {
    while ( 1 )
    {
      v13 = IdpQosSetFlowOnInboundPkt((__int64)a1, v15, v7);
      v6 = v13;
      if ( v13 )
        break;
      a1 = (_QWORD *)*a1;
      if ( !a1 )
        return v6;
    }
    WfpReportError(v13, (int)"IdpApplyQosOnPktList");
  }
  return v6;
}
