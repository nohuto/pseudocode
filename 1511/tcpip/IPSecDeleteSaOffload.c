/*
 * XREFs of IPSecDeleteSaOffload @ 0x1C01FF6F8
 * Callers:
 *     IPSecDestroySa @ 0x1C01F6260 (IPSecDestroySa.c)
 *     IPSecClearSaOffload @ 0x1C01FF524 (IPSecClearSaOffload.c)
 * Callees:
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 *     IPSecTraceSa @ 0x1C01F7390 (IPSecTraceSa.c)
 *     IPSecDeRefOffloadParams @ 0x1C01FF64C (IPSecDeRefOffloadParams.c)
 *     IPSecIsValidOffloadStateChange @ 0x1C01FFAF4 (IPSecIsValidOffloadStateChange.c)
 */

__int64 __fastcall IPSecDeleteSaOffload(__int64 a1, __int64 a2)
{
  int v3; // esi
  int v4; // ecx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  int v9; // [rsp+20h] [rbp-18h]

  v3 = a2;
  if ( (unsigned __int8)IPSecIsValidOffloadStateChange(*(unsigned int *)(a1 + 828), a2) )
  {
    if ( (unsigned int)(v4 - 1) <= 1 )
    {
      v5 = *(_QWORD *)(a1 + 856);
      if ( v5 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
        {
          v9 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 16) + 56LL) + 8LL);
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x10u,
            (__int64)&WPP_684fe9d061d6bf4d29ea373b99ce4ba5_Traceguids,
            *(_DWORD *)(a1 + 216),
            v9);
        }
        IPSecTraceSa(a1);
        IPSecDeRefOffloadParams(v6, (volatile signed __int32 **)(a1 + 856));
        v7 = gIPSecIfdbEpoch;
        *(_QWORD *)(a1 + 856) = 0LL;
        *(_DWORD *)(a1 + 824) = v7;
        *(_DWORD *)(a1 + 828) = v3;
      }
    }
  }
  return 0LL;
}
