/*
 * XREFs of IPsecParseFwdPktIcmp @ 0x1C02361F4
 * Callers:
 *     IPsecParseFwdPktForTransportLayerData @ 0x1C018E6B8 (IPsecParseFwdPktForTransportLayerData.c)
 *     IPsecParseFwdPktIcmpError @ 0x1C02362EC (IPsecParseFwdPktIcmpError.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0164A10 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IdpReadDataFromNb @ 0x1C018F464 (IdpReadDataFromNb.c)
 *     IPsecParseFwdPktIcmpError @ 0x1C02362EC (IPsecParseFwdPktIcmpError.c)
 */

__int64 __fastcall IPsecParseFwdPktIcmp(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  bool v4; // zf
  __int64 v5; // rbx
  _BYTE *v6; // rdx
  _BYTE *v8; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v9[8]; // [rsp+38h] [rbp-20h] BYREF

  v3 = a1;
  if ( *(_DWORD *)a2 == 4 )
    v4 = *(_BYTE *)(a2 + 56) == 1;
  else
    v4 = *(_BYTE *)(a2 + 56) == 58;
  if ( !v4 )
    goto LABEL_4;
  v5 = IdpReadDataFromNb((struct _NET_BUFFER *)a1, 8u, v9, &v8);
  if ( v5 )
  {
LABEL_16:
    WfpReportErrorIPSec(v5, "IPsecParseFwdPktIcmp");
    return v5;
  }
  v6 = v8;
  LOBYTE(a1) = *v8;
  *(_BYTE *)(a2 + 68) = *v8;
  *(_BYTE *)(a2 + 69) = v6[1];
  if ( *(_DWORD *)a2 == 4 && (LOBYTE(a1) = a1 - 3, (a1 & 0xF6) == 0)
    || *(_DWORD *)a2 == 6 && (unsigned __int8)(*(_BYTE *)(a2 + 68) - 1) <= 3u )
  {
    if ( *(_DWORD *)(a2 + 72) )
    {
LABEL_4:
      v5 = WfpReportAppErrorAsNtStatus(a1, (int)"IPsecParseFwdPktIcmp", -1070202875);
      goto LABEL_15;
    }
    *(_DWORD *)(a2 + 72) = 1;
    v5 = IPsecParseFwdPktIcmpError(v3, a2);
    if ( !v5 )
      return v5;
  }
  else
  {
    *(_DWORD *)(a2 + 64) = *((_DWORD *)v6 + 1);
  }
LABEL_15:
  if ( v5 )
    goto LABEL_16;
  return v5;
}
