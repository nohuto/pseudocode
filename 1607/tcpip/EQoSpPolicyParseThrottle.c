/*
 * XREFs of EQoSpPolicyParseThrottle @ 0x1C01F5AAC
 * Callers:
 *     EQoSpRegistryQueryRoutine @ 0x1C01F6A40 (EQoSpRegistryQueryRoutine.c)
 * Callees:
 *     WPP_SF_lS @ 0x1C0156FE8 (WPP_SF_lS.c)
 */

__int64 __fastcall EQoSpPolicyParseThrottle(__int64 a1, WCHAR *a2, __int64 a3)
{
  unsigned __int64 v4; // rax
  TraceLoggingHProvider v5; // rcx
  unsigned __int16 v6; // dx
  unsigned __int64 v7; // r10
  unsigned int v8; // ecx
  __int64 v9; // rax
  unsigned __int64 v10; // rax
  UNICODE_STRING String; // [rsp+30h] [rbp-18h] BYREF
  ULONG Value; // [rsp+60h] [rbp+18h] BYREF

  if ( (a3 & 1) != 0 || (unsigned int)a3 < 4 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v6 = 47;
    goto LABEL_36;
  }
  v4 = (unsigned __int64)(unsigned int)a3 >> 1;
  if ( !a2[v4 - 1] )
  {
    if ( *a2 == 45 )
    {
      if ( (_DWORD)a3 != 6 || a2[1] != 49 )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
        {
          return 3221225485LL;
        }
        v6 = 49;
        goto LABEL_36;
      }
    }
    else
    {
      v7 = v4 - 1;
      v8 = 0;
      if ( v4 != 1 )
      {
        v9 = 0LL;
        while ( (unsigned __int16)(a2[v9] - 48) <= 9u )
        {
          v9 = ++v8;
          if ( v8 >= v7 )
            goto LABEL_19;
        }
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
        {
          return 3221225485LL;
        }
        v6 = 50;
        goto LABEL_36;
      }
LABEL_19:
      String.MaximumLength = a3;
      String.Buffer = a2;
      String.Length = a3 - 2;
      Value = 0;
      RtlUnicodeStringToInteger(&String, 0xAu, &Value);
      if ( !Value )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
        {
          return 3221225485LL;
        }
        v6 = 51;
        goto LABEL_36;
      }
      v10 = (unsigned __int64)Value << 10;
      if ( v10 < 0xFFFFFFFF )
      {
        *(_QWORD *)(a1 + 40) = (unsigned int)v10;
        return 0LL;
      }
    }
    *(_QWORD *)(a1 + 40) = -1LL;
    return 0LL;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
  {
    return 3221225485LL;
  }
  v6 = 48;
LABEL_36:
  WPP_SF_lS(*((_QWORD *)v5 + 3), v6, a3, *(_DWORD *)(a1 + 16), *(const wchar_t **)(a1 + 24));
  return 3221225485LL;
}
