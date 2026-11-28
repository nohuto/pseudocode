/*
 * XREFs of IPsecParseFwdPktTcp @ 0x1C02363D4
 * Callers:
 *     IPsecParseFwdPktForTransportLayerData @ 0x1C018E6B8 (IPsecParseFwdPktForTransportLayerData.c)
 *     IPsecParseFwdPktIcmpError @ 0x1C02362EC (IPsecParseFwdPktIcmpError.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IdpReadDataFromNb @ 0x1C018F464 (IdpReadDataFromNb.c)
 */

__int64 __fastcall IPsecParseFwdPktTcp(struct _NET_BUFFER *a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rdi
  _WORD *v5; // rdx
  _WORD *v7; // [rsp+20h] [rbp-38h] BYREF
  char v8[24]; // [rsp+28h] [rbp-30h] BYREF

  v3 = IdpReadDataFromNb(a1, 0x14u, v8, &v7);
  v4 = v3;
  if ( v3 )
  {
    WfpReportErrorIPSec(v3, "IPsecParseFwdPktTcp");
  }
  else
  {
    v5 = v7;
    if ( *(_DWORD *)(a2 + 80) )
    {
      *(_WORD *)(a2 + 52) = v7[1];
      *(_WORD *)(a2 + 54) = *v5;
    }
    else
    {
      *(_WORD *)(a2 + 52) = *v7;
      *(_WORD *)(a2 + 54) = v5[1];
    }
    *(_WORD *)(a2 + 52) = __ROR2__(*(_WORD *)(a2 + 52), 8);
    *(_WORD *)(a2 + 54) = __ROR2__(*(_WORD *)(a2 + 54), 8);
    *(_BYTE *)(a2 + 76) = *((_BYTE *)v5 + 13);
  }
  return v4;
}
