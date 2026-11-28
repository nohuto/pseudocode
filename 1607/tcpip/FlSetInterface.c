/*
 * XREFs of FlSetInterface @ 0x1C00AA1A0
 * Callers:
 *     <none>
 * Callees:
 *     FlpSetTaskOffloadParameters @ 0x1C0095B70 (FlpSetTaskOffloadParameters.c)
 *     FlpSetOid @ 0x1C0097E9C (FlpSetOid.c)
 *     FlpSetAddressListWithNdis @ 0x1C00AA27C (FlpSetAddressListWithNdis.c)
 *     FlpSetWolPattern @ 0x1C00B08C8 (FlpSetWolPattern.c)
 *     FlpSerializedNdisRequest @ 0x1C00B2B00 (FlpSerializedNdisRequest.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     FlpSetTcpChimneyOffloadParameters @ 0x1C0186E98 (FlpSetTcpChimneyOffloadParameters.c)
 *     FlpNdisDirectRequest @ 0x1C0188F80 (FlpNdisDirectRequest.c)
 *     FlpDisableWakeup @ 0x1C018A690 (FlpDisableWakeup.c)
 *     FlpEnableWakeup @ 0x1C018A764 (FlpEnableWakeup.c)
 *     FlpSetDirectTcpPattern @ 0x1C018B4EC (FlpSetDirectTcpPattern.c)
 *     FlpSetDirectWolPattern @ 0x1C018B8F8 (FlpSetDirectWolPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C018BAB0 (FlpSetLocalPortWakePattern.c)
 *     FlpSetIpAddress @ 0x1C018C8F4 (FlpSetIpAddress.c)
 */

__int64 __fastcall FlSetInterface(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rsi
  void *v5; // rdi
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // rdx
  char v17; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v5 = *(void **)(v3 + 40);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      50LL,
      &WPP_dc405b31da6537bf0ce0545028074e35_Traceguids,
      *(unsigned int *)(v3 + 56));
  }
  if ( v3 != *(_QWORD *)(*(_QWORD *)(v3 + 40) + 192LL) )
    return 3221225659LL;
  v6 = *(_DWORD *)(a1 + 28);
  if ( v6 > 10 )
  {
    v7 = v6 - 11;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( !v9 )
          return FlpSetAddressListWithNdis(v5);
        v13 = v9 - 3;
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
