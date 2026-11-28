/*
 * XREFs of EQoSpPolicyParseIPPrefix @ 0x1C01F5418
 * Callers:
 *     EQoSpRegistryQueryRoutine @ 0x1C01F6A40 (EQoSpRegistryQueryRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     EQoSV4PrefixLengthToMask @ 0x1C0156984 (EQoSV4PrefixLengthToMask.c)
 *     EQoSV6DoMask @ 0x1C01569F8 (EQoSV6DoMask.c)
 *     WPP_SF_lS @ 0x1C0156FE8 (WPP_SF_lS.c)
 *     WPP_SF_lSl @ 0x1C0157078 (WPP_SF_lSl.c)
 */

__int64 __fastcall EQoSpPolicyParseIPPrefix(__int64 a1, WCHAR *a2, __int64 a3, unsigned __int8 a4)
{
  __int16 *v4; // rbx
  ULONG v7; // r9d
  __int16 v8; // ax
  int v9; // eax
  int v10; // r9d
  TraceLoggingHProvider v12; // rcx
  unsigned __int16 v13; // dx
  ULONG Value; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING String; // [rsp+38h] [rbp-18h] BYREF

  v4 = (__int16 *)(a1 + 140);
  *(_QWORD *)&String.MaximumLength = 0LL;
  String.Length = 0;
  *(_DWORD *)((char *)&String.Buffer + 2) = 0;
  HIWORD(String.Buffer) = 0;
  Value = 0;
  if ( !a4 )
    v4 = (__int16 *)(a1 + 64);
  if ( !*v4 || (*((_DWORD *)v4 + 1) & 1) != 0 )
    return 0LL;
  if ( (a3 & 1) != 0 || (unsigned int)a3 < 4 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v13 = 33;
    goto LABEL_32;
  }
  if ( a2[((unsigned __int64)(unsigned int)a3 >> 1) - 1] )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_lS(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x22u, a3, *(_DWORD *)(a1 + 16), *(const wchar_t **)(a1 + 24));
    }
    return 3221225485LL;
  }
  String.MaximumLength = a3;
  String.Buffer = a2;
  String.Length = a3 - 2;
  if ( RtlUnicodeStringToInteger(&String, 0xAu, &Value) >= 0 )
  {
    v7 = Value;
    if ( Value )
    {
      v8 = *v4;
      if ( (*v4 != 2 || Value <= 0x20) && (v8 != 23 || Value <= 0x80) )
      {
        if ( v8 == 2 )
        {
          v9 = EQoSV4PrefixLengthToMask(Value);
          *((_DWORD *)v4 + 3) = v9;
          if ( v10 != 32 )
            *((_DWORD *)v4 + 2) &= v9;
        }
        else
        {
          *((_DWORD *)v4 + 6) = Value;
          if ( v7 != 128 )
          {
            EQoSV6DoMask((__int64)(v4 + 4), v7, &String);
            *(UNICODE_STRING *)(v4 + 4) = String;
          }
        }
        return 0LL;
      }
    }
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    v13 = 35;
LABEL_32:
    WPP_SF_lSl(*((_QWORD *)v12 + 3), v13, a3, *(_DWORD *)(a1 + 16), *(const wchar_t **)(a1 + 24), a4);
  }
  return 3221225485LL;
}
