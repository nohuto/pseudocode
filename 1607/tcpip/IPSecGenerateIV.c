/*
 * XREFs of IPSecGenerateIV @ 0x1C020F50C
 * Callers:
 *     IpSecEspInitOutbound @ 0x1C020A55C (IpSecEspInitOutbound.c)
 *     IpSecAhInitOutbound @ 0x1C020B174 (IpSecAhInitOutbound.c)
 * Callees:
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecGenerateRandomMaterial @ 0x1C020F580 (IPSecGenerateRandomMaterial.c)
 *     IPSecIsOperationAesGcm @ 0x1C020F884 (IPSecIsOperationAesGcm.c)
 */

__int64 __fastcall IPSecGenerateIV(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, PUCHAR pbBuffer)
{
  __int64 v6; // rbx
  ULONG v7; // r9d
  __int64 v8; // r10
  __int64 RandomMaterial; // rax
  unsigned __int64 Src[3]; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  if ( (unsigned int)IPSecIsOperationAesGcm(a2, a3, a3) )
  {
    Src[0] = _byteswap_uint64(_InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 200), a5) + 1);
    memmove(pbBuffer, Src, v7);
  }
  else
  {
    RandomMaterial = IPSecGenerateRandomMaterial(pbBuffer, v7);
    v6 = RandomMaterial;
    if ( RandomMaterial )
      WfpReportErrorIPSec(RandomMaterial, (int)"IPSecGenerateIV");
  }
  return v6;
}
