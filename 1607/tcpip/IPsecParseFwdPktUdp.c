/*
 * XREFs of IPsecParseFwdPktUdp @ 0x1C020E178
 * Callers:
 *     IPsecParseFwdPkt @ 0x1C020DC90 (IPsecParseFwdPkt.c)
 *     IPsecParseFwdPktIcmpError @ 0x1C020DFEC (IPsecParseFwdPktIcmpError.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IdpReadDataFromNb @ 0x1C017AB28 (IdpReadDataFromNb.c)
 */

__int64 __fastcall IPsecParseFwdPktUdp(struct _NET_BUFFER *a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rdi
  _WORD *v5; // rdx
  _WORD *v6; // rcx
  _WORD *v8; // [rsp+40h] [rbp+18h] BYREF
  char v9; // [rsp+48h] [rbp+20h] BYREF

  v3 = IdpReadDataFromNb(a1, 8u, &v9, &v8);
  v4 = v3;
  if ( v3 )
  {
    WfpReportErrorIPSec(v3, (int)"IPsecParseFwdPktUdp");
  }
  else
  {
    if ( *(_DWORD *)(a2 + 80) )
    {
      v6 = v8;
      *(_WORD *)(a2 + 52) = v8[1];
      *(_WORD *)(a2 + 54) = *v6;
    }
    else
    {
      v5 = v8;
      *(_WORD *)(a2 + 52) = *v8;
      *(_WORD *)(a2 + 54) = v5[1];
    }
    *(_WORD *)(a2 + 52) = __ROR2__(*(_WORD *)(a2 + 52), 8);
    *(_WORD *)(a2 + 54) = __ROR2__(*(_WORD *)(a2 + 54), 8);
  }
  return v4;
}
