/*
 * XREFs of WfpAlePreClassify @ 0x1C0019580
 * Callers:
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C000D0B8 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeSend @ 0x1C000E9E0 (WfpAlepAuthorizeSend.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0018670 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0044018 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0055BA0 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0056B0C (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C005B490 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C007CCC4 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0080E58 (WfpAlepAuthorizeAccept.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 */

__int64 __fastcall WfpAlePreClassify(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3,
        __int16 *a4,
        _DWORD *a5,
        __int16 *a6,
        _DWORD *a7)
{
  __int64 result; // rax
  __int64 v11; // rsi
  int v12; // edi
  int v13; // r12d
  bool v14; // zf
  __int64 v15; // rdx
  __int64 v16; // r8
  __int16 v17; // cx
  bool v18; // zf
  unsigned int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rax
  _QWORD v22[7]; // [rsp+20h] [rbp-38h] BYREF

  result = 0LL;
  memset((char *)v22 + 4, 0, 12);
  LOWORD(v22[0]) = 0;
  v11 = 0LL;
  if ( a7 )
  {
    if ( (*a7 & 0x400) != 0 )
      *(_BYTE *)(a1 + 444) &= ~1u;
    if ( (*a7 & 0x800) != 0 )
      *(_BYTE *)(a1 + 444) &= ~2u;
    if ( (*a7 & 0x1000) != 0 )
      *(_BYTE *)(a1 + 444) &= ~4u;
    if ( (*a7 & 0x2000) != 0 )
      *(_BYTE *)(a1 + 444) &= ~8u;
  }
  if ( *(_BYTE *)(a1 + 444) != 15 )
  {
    v12 = 86;
    v13 = 89;
    if ( *(_WORD *)(a1 + 40) == 2 )
    {
      v12 = 82;
      v13 = 85;
    }
    if ( v12 <= v13 )
    {
      while ( 1 )
      {
        if ( ((v12 - 82) & 0xFFFFFFFB) == 0 )
        {
          v14 = (*(_BYTE *)(a1 + 444) & 1) == 0;
          goto LABEL_19;
        }
        if ( ((v12 - 83) & 0xFFFFFFFB) == 0 )
        {
          v14 = (*(_BYTE *)(a1 + 444) & 2) == 0;
          goto LABEL_19;
        }
        if ( ((v12 - 84) & 0xFFFFFFFB) == 0 )
        {
          v14 = (*(_BYTE *)(a1 + 444) & 4) == 0;
          goto LABEL_19;
        }
        if ( ((v12 - 85) & 0xFFFFFFFB) == 0 )
          break;
LABEL_21:
        if ( ++v12 > v13 )
          return v11;
      }
      v14 = (*(_BYTE *)(a1 + 444) & 8) == 0;
LABEL_19:
      if ( !v14 || (unsigned int)KfdIsLayerEmpty((unsigned __int16)v12) )
        goto LABEL_21;
      LOWORD(v22[0]) = v12;
      v15 = v12 - 82;
      v22[1] = a2;
      *a2 = 0LL;
      a2[1] = 0LL;
      HIDWORD(v22[0]) = word_1C01B5738[2 * v15];
      if ( v12 == 82 )
      {
        if ( !a3 || *a3 != 3 )
        {
LABEL_30:
          *(_BYTE *)(a1 + 444) |= 1u;
          goto LABEL_21;
        }
        goto LABEL_34;
      }
      if ( v12 == 86 )
      {
        if ( !a3 || *a3 != 11 )
          goto LABEL_30;
LABEL_34:
        v16 = a1 + 445;
        *(_OWORD *)&a2[2 * word_1C01B5738[2 * v15 + 1]] = *(_OWORD *)a3;
        goto LABEL_55;
      }
      if ( v12 == 83 )
      {
        if ( !a5 || *a5 != 3 )
          goto LABEL_38;
      }
      else
      {
        if ( v12 != 87 )
        {
          if ( v12 == 84 || v12 == 88 )
          {
            if ( !a4 )
              goto LABEL_50;
            v16 = a1 + 453;
            LODWORD(a2[2 * word_1C01B5738[2 * v15 + 1]]) = 2;
            v17 = *a4;
          }
          else
          {
            if ( v12 == 85 )
            {
              if ( !a6 )
              {
                *(_BYTE *)(a1 + 444) |= 8u;
                goto LABEL_21;
              }
            }
            else if ( !a6 )
            {
              v18 = v12 == 89;
              goto LABEL_60;
            }
            v16 = a1 + 469;
            LODWORD(a2[2 * word_1C01B5738[2 * v15 + 1]]) = 2;
            v17 = *a6;
          }
          LOWORD(a2[2 * word_1C01B5738[2 * v15 + 1] + 1]) = __ROR2__(v17, 8);
LABEL_55:
          v19 = KfdPreClassify((unsigned __int16)v12, v22, v16);
          if ( v19 )
          {
            v21 = WfpReportSysErrorAsNtStatus(v20, "WfpAlePreClassify", v19);
            v11 = v21;
            if ( v21 )
              WfpReportError(v21, "WfpAlePreClassify");
            return v11;
          }
          if ( ((v12 - 82) & 0xFFFFFFFB) != 0 )
          {
            if ( ((v12 - 83) & 0xFFFFFFFB) != 0 )
            {
              if ( ((v12 - 84) & 0xFFFFFFFB) != 0 )
              {
                v18 = ((v12 - 85) & 0xFFFFFFFB) == 0;
LABEL_60:
                if ( v18 )
                  *(_BYTE *)(a1 + 444) |= 8u;
                goto LABEL_21;
              }
LABEL_50:
              *(_BYTE *)(a1 + 444) |= 4u;
              goto LABEL_21;
            }
LABEL_38:
            *(_BYTE *)(a1 + 444) |= 2u;
            goto LABEL_21;
          }
          goto LABEL_30;
        }
        if ( !a5 || *a5 != 11 )
          goto LABEL_38;
      }
      v16 = a1 + 461;
      *(_OWORD *)&a2[2 * word_1C01B5738[2 * v15 + 1]] = *(_OWORD *)a5;
      goto LABEL_55;
    }
    return v11;
  }
  return result;
}
