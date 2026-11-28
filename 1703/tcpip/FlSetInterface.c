/*
 * XREFs of FlSetInterface @ 0x1C008F7A0
 * Callers:
 *     <none>
 * Callees:
 *     FlpSetTaskOffloadParameters @ 0x1C008F880 (FlpSetTaskOffloadParameters.c)
 *     FlpSetAddressListWithNdis @ 0x1C0090840 (FlpSetAddressListWithNdis.c)
 *     FlpSetWolPattern @ 0x1C00A2690 (FlpSetWolPattern.c)
 *     FlpSetOid @ 0x1C00AE724 (FlpSetOid.c)
 *     FlpSerializedNdisRequest @ 0x1C00B72C8 (FlpSerializedNdisRequest.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     FlpSetTcpChimneyOffloadParameters @ 0x1C018E84C (FlpSetTcpChimneyOffloadParameters.c)
 *     FlpNdisDirectRequest @ 0x1C0190D90 (FlpNdisDirectRequest.c)
 *     FlpDisableWakeup @ 0x1C0192B8C (FlpDisableWakeup.c)
 *     FlpEnableWakeup @ 0x1C0192C68 (FlpEnableWakeup.c)
 *     FlpSetDirectTcpPattern @ 0x1C0193A34 (FlpSetDirectTcpPattern.c)
 *     FlpSetDirectWolPattern @ 0x1C0193EDC (FlpSetDirectWolPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C019409C (FlpSetLocalPortWakePattern.c)
 *     FlpSetIpAddress @ 0x1C01950B8 (FlpSetIpAddress.c)
 */

__int64 __fastcall FlSetInterface(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rsi
  void *v5; // rdi
  int v6; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // rdx
  char v17; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v5 = *(void **)(v3 + 40);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      52LL,
      &WPP_dc2cb544b6913b9f47ee2336f690dbfb_Traceguids,
      *(unsigned int *)(v3 + 56));
  }
  if ( v3 != *(_QWORD *)(*(_QWORD *)(v3 + 40) + 192LL) )
    return 3221225659LL;
  v6 = *(_DWORD *)(a1 + 28);
  if ( v6 > 10 )
  {
    v8 = v6 - 11;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( !v10 )
          return FlpSetAddressListWithNdis(v5);
        v13 = v10 - 3;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            if ( (unsigned int)(v14 - 1) <= 1 )
              return FlpSetLocalPortWakePattern((int)v5);
            return 3221225485LL;
          }
          v15 = 4244701451LL;
        }
        else
        {
          v15 = 4244701450LL;
        }
        return FlpSetDirectTcpPattern(v5, v15, a1);
      }
      v16 = 4244701451LL;
    }
    else
    {
      v16 = 4244701450LL;
    }
    return FlpSetDirectWolPattern(v5, v16);
  }
  if ( v6 == 10 )
    return FlpDisableWakeup(v5);
  if ( v6 > 6 )
  {
    v11 = v6 - 7;
    if ( !v11 )
      return FlpSetOid(a1);
    v12 = v11 - 1;
    if ( !v12 )
      return FlpNdisDirectRequest(
               *(_QWORD *)(*(_QWORD *)(a1 + 16) + 40LL),
               *(_DWORD *)(a1 + 24),
               a3,
               *(_DWORD *)(a1 + 32),
               1,
               *(_QWORD *)(a1 + 40),
               *(_DWORD *)(a1 + 48),
               (__int64)&v17);
    if ( v12 == 1 )
      return FlpEnableWakeup((int)v5);
    return 3221225485LL;
  }
  if ( v6 == 6 )
    return FlpSetTcpChimneyOffloadParameters(a1);
  if ( !v6 )
    return FlpSerializedNdisRequest(v5, *(_QWORD *)(a1 + 8), *(_QWORD *)a1);
  if ( v6 <= 0 )
    return 3221225485LL;
  if ( v6 <= 2 )
    return FlpSetWolPattern(a1);
  if ( v6 <= 4 )
    return FlpSetIpAddress(a1);
  return FlpSetTaskOffloadParameters(a1);
}
