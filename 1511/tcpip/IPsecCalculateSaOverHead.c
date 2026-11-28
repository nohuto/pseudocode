/*
 * XREFs of IPsecCalculateSaOverHead @ 0x1C01EE6F4
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C000B0D4 (IpSecLookupApplicableOverheadToTcpConnection.c)
 * Callees:
 *     IPSecGetOverheadEstimateFromSessionAndHeaderInfo @ 0x1C01EE5F8 (IPSecGetOverheadEstimateFromSessionAndHeaderInfo.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C01EF4F4 (IPSecGetSessionInformationFromSa.c)
 */

__int64 __fastcall IPsecCalculateSaOverHead(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int OverheadEstimateFromSessionAndHeaderInfo; // ebx
  int v10; // eax
  unsigned int v11; // ebx
  _BYTE v13[16]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h]
  __int64 v16; // [rsp+50h] [rbp-10h]
  int v17; // [rsp+58h] [rbp-8h]
  unsigned int v18; // [rsp+78h] [rbp+18h] BYREF

  OverheadEstimateFromSessionAndHeaderInfo = 0;
  v18 = 0;
  if ( a2 )
  {
    if ( a6 )
    {
      if ( !a4 || (*(_DWORD *)(a4 + 168) & 0x800) == 0 )
      {
        v14 = 0LL;
        v15 = 0LL;
        v16 = 0LL;
        v17 = 0;
        IPSecGetSessionInformationFromSa(a1, a6, (unsigned int)&v14, (unsigned int)&v18, (__int64)v13);
        OverheadEstimateFromSessionAndHeaderInfo = IPSecGetOverheadEstimateFromSessionAndHeaderInfo(
                                                     (__int64)&v14,
                                                     v18,
                                                     (__int64)v13);
      }
    }
    else if ( a4 && ((v10 = *(_DWORD *)(a4 + 168), (v10 & 1) != 0) || (v10 & 0x800) != 0 || (v10 & 4) != 0)
           || (a5 & 1) == 0 )
    {
      OverheadEstimateFromSessionAndHeaderInfo = 66;
    }
  }
  if ( a3 )
  {
    if ( a7 )
    {
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0;
      IPSecGetSessionInformationFromSa(a1, a7, (unsigned int)&v14, (unsigned int)&v18, (__int64)v13);
      v11 = IPSecGetOverheadEstimateFromSessionAndHeaderInfo((__int64)&v14, v18, (__int64)v13)
          + OverheadEstimateFromSessionAndHeaderInfo;
    }
    else
    {
      v11 = OverheadEstimateFromSessionAndHeaderInfo + 66;
    }
    return (a1 != 0 ? 40 : 20) + v11;
  }
  return OverheadEstimateFromSessionAndHeaderInfo;
}
