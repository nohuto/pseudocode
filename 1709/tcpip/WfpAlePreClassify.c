/*
 * XREFs of WfpAlePreClassify @ 0x1C007B568
 * Callers:
 *     WfpAlepFlowEstablishedNotification @ 0x1C002A818 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepAuthorizeConnect @ 0x1C00349D8 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeSend @ 0x1C0035D98 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0063D1C (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C0077AC0 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0078BDC (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0079DE0 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeAccept @ 0x1C008F044 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0097F5C (WfpAlepReauthorizeOutboundConnection.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 */

__int64 __fastcall WfpAlePreClassify(__int64 a1, _QWORD *a2, _DWORD *a3, _WORD *a4, _DWORD *a5, _WORD *a6, _DWORD *a7)
{
  __int64 result; // rax
  __int64 v11; // rsi
  unsigned int v12; // edi
  int v13; // r12d
  bool v14; // zf
  __int64 v15; // rdx
  __int64 v16; // rax
  bool v17; // zf
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rax
  _QWORD v21[7]; // [rsp+20h] [rbp-38h] BYREF

  result = 0LL;
  memset((char *)v21 + 4, 0, 12);
  LOWORD(v21[0]) = 0;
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
    v12 = 82;
    v13 = 85;
    if ( *(_WORD *)(a1 + 40) != 2 )
    {
      v12 = 86;
      v13 = 89;
    }
    if ( v12 <= v13 )
    {
      while ( 1 )
      {
        if ( ((v12 - 82) & 0xFFFFFFFB) == 0 )
        {
          v14 = (*(_BYTE *)(a1 + 444) & 1) == 0;
          goto LABEL_11;
        }
        if ( ((v12 - 83) & 0xFFFFFFFB) == 0 )
        {
          v14 = (*(_BYTE *)(a1 + 444) & 2) == 0;
          goto LABEL_11;
        }
        if ( ((v12 - 84) & 0xFFFFFFFB) == 0 )
        {
          v14 = (*(_BYTE *)(a1 + 444) & 4) == 0;
          goto LABEL_11;
        }
        if ( ((v12 - 85) & 0xFFFFFFFB) == 0 )
          break;
LABEL_13:
        if ( (int)++v12 > v13 )
          return v11;
      }
      v14 = (*(_BYTE *)(a1 + 444) & 8) == 0;
LABEL_11:
      if ( !v14 || (unsigned int)KfdIsLayerEmpty((unsigned __int16)v12) )
        goto LABEL_13;
      LOWORD(v21[0]) = v12;
      v15 = (int)(v12 - 82);
      v21[1] = a2;
      *a2 = 0LL;
      a2[1] = 0LL;
      HIDWORD(v21[0]) = word_1C01C7DA8[2 * v15];
      if ( v12 == 82 )
      {
        if ( !a3 || *a3 != 3 )
        {
LABEL_30:
          *(_BYTE *)(a1 + 444) |= 1u;
          goto LABEL_13;
        }
        goto LABEL_34;
      }
      if ( v12 == 86 )
      {
        if ( !a3 || *a3 != 11 )
          goto LABEL_30;
LABEL_34:
        *(_OWORD *)&a2[2 * word_1C01C7DA8[2 * v15 + 1]] = *(_OWORD *)a3;
        v16 = 445LL;
        goto LABEL_54;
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
              goto LABEL_48;
            LODWORD(a2[2 * word_1C01C7DA8[2 * v15 + 1]]) = 2;
            LOWORD(a2[2 * word_1C01C7DA8[2 * v15 + 1] + 1]) = __ROR2__(*a4, 8);
            v16 = 453LL;
          }
          else
          {
            if ( v12 == 85 )
            {
              if ( !a6 )
              {
                *(_BYTE *)(a1 + 444) |= 8u;
                goto LABEL_13;
              }
            }
            else if ( !a6 )
            {
              v17 = v12 == 89;
              goto LABEL_59;
            }
            LODWORD(a2[2 * word_1C01C7DA8[2 * v15 + 1]]) = 2;
            LOWORD(a2[2 * word_1C01C7DA8[2 * v15 + 1] + 1]) = __ROR2__(*a6, 8);
            v16 = 469LL;
          }
LABEL_54:
          v18 = KfdPreClassify((unsigned __int16)v12, v21, v16 + a1);
          if ( v18 )
          {
            v20 = WfpReportSysErrorAsNtStatus(v19, (int)"WfpAlePreClassify", v18);
            v11 = v20;
            if ( v20 )
              WfpReportError(v20, "WfpAlePreClassify");
            return v11;
          }
          if ( ((v12 - 82) & 0xFFFFFFFB) != 0 )
          {
            if ( ((v12 - 83) & 0xFFFFFFFB) != 0 )
            {
              if ( ((v12 - 84) & 0xFFFFFFFB) != 0 )
              {
                v17 = ((v12 - 85) & 0xFFFFFFFB) == 0;
LABEL_59:
                if ( v17 )
                  *(_BYTE *)(a1 + 444) |= 8u;
                goto LABEL_13;
              }
LABEL_48:
              *(_BYTE *)(a1 + 444) |= 4u;
              goto LABEL_13;
            }
LABEL_38:
            *(_BYTE *)(a1 + 444) |= 2u;
            goto LABEL_13;
          }
          goto LABEL_30;
        }
        if ( !a5 || *a5 != 11 )
          goto LABEL_38;
      }
      *(_OWORD *)&a2[2 * word_1C01C7DA8[2 * v15 + 1]] = *(_OWORD *)a5;
      v16 = 461LL;
      goto LABEL_54;
    }
    return v11;
  }
  return result;
}
