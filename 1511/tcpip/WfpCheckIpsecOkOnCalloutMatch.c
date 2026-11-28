/*
 * XREFs of WfpCheckIpsecOkOnCalloutMatch @ 0x1C0136340
 * Callers:
 *     WfpIsLayerOffloadPossible @ 0x1C00B9850 (WfpIsLayerOffloadPossible.c)
 * Callees:
 *     WfpGetEpochContext @ 0x1C01342DC (WfpGetEpochContext.c)
 *     IPsecSaOnConnectionOffloaded @ 0x1C01682E4 (IPsecSaOnConnectionOffloaded.c)
 *     IPSecIsOnlyActiveIPsec @ 0x1C016A7C0 (IPSecIsOnlyActiveIPsec.c)
 *     IPSecLsoOffloadDisabled @ 0x1C016B8D0 (IPSecLsoOffloadDisabled.c)
 */

__int64 __fastcall WfpCheckIpsecOkOnCalloutMatch(
        unsigned __int16 a1,
        int a2,
        unsigned __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _BYTE *a9)
{
  __int64 v9; // rdi
  __int64 *v13; // r15
  __int64 *v14; // r12
  _BYTE *v15; // rbx
  unsigned __int16 v17; // [rsp+80h] [rbp+18h] BYREF
  __int16 v18; // [rsp+82h] [rbp+1Ah]

  v9 = a7;
  a8 = 0LL;
  v17 = a3;
  v18 = a4;
  WfpGetEpochContext(a7, a1, a2, 0LL, &a8);
  if ( a8
    && (v13 = (__int64 *)(a8 + 80),
        v14 = (__int64 *)(a8 + 72),
        (unsigned int)IPSecIsOnlyActiveIPsec(a1 != 2 ? 0x29 : 0, a8, a5, (unsigned int)&v17, v9, a8 + 72, a8 + 80)) )
  {
    if ( !v9 || (*(_DWORD *)(v9 + 168) & 0x800) == 0 )
    {
      v15 = a9;
      if ( *a9 && a9[2] && !(unsigned __int8)IPSecLsoOffloadDisabled() )
      {
        v15[3] |= 2u;
        v15[3] ^= (IPsecSaOnConnectionOffloaded(a1, a5, a6, a3, a4, v9, *v14, *v13) ^ v15[3]) & 1;
      }
      else
      {
        v15[3] &= 0xF8u;
      }
    }
  }
  else
  {
    a9[3] &= 0xF0u;
  }
  return 0LL;
}
