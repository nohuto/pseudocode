/*
 * XREFs of IPsecCalculateSaOverHead @ 0x1C02249A4
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C008585C (IpSecLookupApplicableOverheadToTcpConnection.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 *     IPSecGetOverheadEstimateFromSessionAndHeaderInfo @ 0x1C022488C (IPSecGetOverheadEstimateFromSessionAndHeaderInfo.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C0225924 (IPSecGetSessionInformationFromSa.c)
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
  int v11; // eax
  int v12; // eax
  int v13; // eax
  unsigned int v14; // ebx
  _BYTE v16[16]; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v17[32]; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v18; // [rsp+78h] [rbp+18h] BYREF

  OverheadEstimateFromSessionAndHeaderInfo = 0;
  v18 = 0;
  if ( a2 )
  {
    if ( a6 )
    {
      if ( a4 )
        v10 = (*(_DWORD *)(a4 + 168) >> 11) & 1;
      else
        v10 = 0;
      if ( !v10 )
      {
        memset(v17, 0, sizeof(v17));
        IPSecGetSessionInformationFromSa(a1, a6, (unsigned int)v17, (unsigned int)&v18, (__int64)v16);
        OverheadEstimateFromSessionAndHeaderInfo = IPSecGetOverheadEstimateFromSessionAndHeaderInfo(
                                                     (__int64)v17,
                                                     v18,
                                                     (__int64)v16);
      }
    }
    else
    {
      if ( a4 )
        v11 = *(_DWORD *)(a4 + 168) & 1;
      else
        v11 = 0;
      if ( v11
        || (!a4 ? (v12 = 0) : (v12 = (*(_DWORD *)(a4 + 168) >> 11) & 1),
            v12 || (!a4 ? (v13 = 0) : (v13 = (*(_DWORD *)(a4 + 168) >> 2) & 1), v13 || (a5 & 1) == 0)) )
      {
        OverheadEstimateFromSessionAndHeaderInfo = 66;
      }
    }
  }
  if ( a3 )
  {
    if ( a7 )
    {
      memset(v17, 0, sizeof(v17));
      IPSecGetSessionInformationFromSa(a1, a7, (unsigned int)v17, (unsigned int)&v18, (__int64)v16);
      v14 = IPSecGetOverheadEstimateFromSessionAndHeaderInfo((__int64)v17, v18, (__int64)v16)
          + OverheadEstimateFromSessionAndHeaderInfo;
    }
    else
    {
      v14 = OverheadEstimateFromSessionAndHeaderInfo + 66;
    }
    return (a1 != 0 ? 40 : 20) + v14;
  }
  return OverheadEstimateFromSessionAndHeaderInfo;
}
