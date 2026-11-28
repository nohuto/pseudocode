/*
 * XREFs of Ipv4pRegSyncInterfaceDefaultGatewayMetricChangeHandler @ 0x1C017BA10
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 */

__int64 __fastcall Ipv4pRegSyncInterfaceDefaultGatewayMetricChangeHandler(__int64 a1, __int64 *a2, __int64 a3)
{
  int v3; // ebx
  __int64 v4; // r10
  unsigned __int16 *v5; // rdx
  unsigned __int16 v6; // ax
  unsigned int v7; // r8d
  __int64 v8; // r11
  unsigned __int64 v9; // r9
  unsigned __int16 v10; // ax
  TraceLoggingHProvider v11; // rcx
  unsigned __int16 v12; // dx

  v3 = 0;
  if ( !a3 )
  {
LABEL_21:
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      v12 = 19;
      goto LABEL_25;
    }
    return (unsigned int)v3;
  }
  v4 = *a2;
  v5 = (unsigned __int16 *)(a3 + 12);
  v6 = *(_WORD *)(a3 + 12);
  v7 = 0;
  v8 = *(_QWORD *)(v4 + 16);
  if ( v6 )
  {
    while ( v7 < *(_DWORD *)(v4 + 28) )
    {
      v3 = 0;
      v9 = 0LL;
      if ( v6 >= 0x30u )
      {
        do
        {
          v10 = *v5;
          if ( *v5 > 0x39u )
            break;
          ++v5;
          v9 = v10 - 48 + 10 * v9;
          if ( v9 >= 0xFFFFFFFF )
          {
            LODWORD(v9) = -1;
            v3 = -1073741675;
            break;
          }
        }
        while ( *v5 >= 0x30u );
      }
      if ( v3 < 0 )
        goto LABEL_21;
      if ( !(_DWORD)v9 )
        LODWORD(v9) = -1;
      *(_DWORD *)(28LL * v7 + v8 + 12) = v9;
      if ( *v5 )
        goto LABEL_20;
      ++v5;
      ++v7;
      v6 = *v5;
      if ( !*v5 )
        goto LABEL_15;
    }
    goto LABEL_20;
  }
LABEL_15:
  if ( v7 < *(_DWORD *)(v4 + 28) )
  {
LABEL_20:
    v3 = -1073741823;
    goto LABEL_21;
  }
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    v12 = 18;
LABEL_25:
    WPP_SF_d(*((_QWORD *)v11 + 3), v12, (__int64)&WPP_41bc265a194d3b1eeafc59f6a6b76b19_Traceguids, v3);
  }
  return (unsigned int)v3;
}
