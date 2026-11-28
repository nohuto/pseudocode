/*
 * XREFs of EQoSpPolicyParseDSCP @ 0x1C01F4F2C
 * Callers:
 *     EQoSpRegistryQueryRoutine @ 0x1C01F6A40 (EQoSpRegistryQueryRoutine.c)
 * Callees:
 *     WPP_SF_lS @ 0x1C0156FE8 (WPP_SF_lS.c)
 *     WPP_SF_lSl @ 0x1C0157078 (WPP_SF_lSl.c)
 */

__int64 __fastcall EQoSpPolicyParseDSCP(__int64 a1, _WORD *a2, unsigned int a3)
{
  TraceLoggingHProvider v4; // r8
  unsigned __int16 v5; // dx
  __int16 v6; // r8
  unsigned __int8 v7; // dl

  if ( a3 > 6 || (a3 & 1) != 0 || a3 < 4 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v5 = 21;
  }
  else
  {
    if ( !a2[((unsigned __int64)a3 >> 1) - 1] )
    {
      if ( *a2 == 45 )
      {
        if ( a2[1] != 49 )
        {
          v4 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v5 = 23;
          goto LABEL_40;
        }
        *(_BYTE *)(a1 + 36) = -1;
      }
      else
      {
        if ( (unsigned __int16)(*a2 - 48) > 9u )
        {
          v4 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v5 = 24;
          goto LABEL_40;
        }
        v6 = a2[1];
        v7 = *(_BYTE *)a2 - 48;
        if ( (unsigned __int16)(v6 - 48) <= 9u )
        {
          if ( v6 )
            v7 = *((_BYTE *)a2 + 2) + 10 * v7 - 48;
        }
        else if ( v6 )
        {
          v4 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v5 = 25;
          goto LABEL_40;
        }
        if ( v7 > 0x3Fu )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_lSl(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x1Au,
              (__int64)WPP_GLOBAL_Control,
              *(_DWORD *)(a1 + 16),
              *(const wchar_t **)(a1 + 24),
              63);
          }
          return 3221225485LL;
        }
        *(_BYTE *)(a1 + 36) = v7;
      }
      return 0LL;
    }
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v5 = 22;
  }
LABEL_40:
  WPP_SF_lS(*((_QWORD *)v4 + 3), v5, (__int64)v4, *(_DWORD *)(a1 + 16), *(const wchar_t **)(a1 + 24));
  return 3221225485LL;
}
