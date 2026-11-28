/*
 * XREFs of EQoSpPolicyParseIPPrefix @ 0x1C020AC0C
 * Callers:
 *     EQoSpRegistryQueryRoutine @ 0x1C020C240 (EQoSpRegistryQueryRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     EQoSV4PrefixLengthToMask @ 0x1C0159A18 (EQoSV4PrefixLengthToMask.c)
 *     EQoSV6DoMask @ 0x1C0159A90 (EQoSV6DoMask.c)
 *     WPP_SF_lS @ 0x1C015A0A4 (WPP_SF_lS.c)
 *     WPP_SF_lSl @ 0x1C015A300 (WPP_SF_lSl.c)
 */

__int64 __fastcall EQoSpPolicyParseIPPrefix(__int64 a1, WCHAR *a2, __int64 a3, unsigned __int8 a4)
{
  __int64 v6; // rdi
  ULONG v7; // r9d
  __int16 v8; // ax
  int v9; // eax
  int v10; // r9d
  PDEVICE_OBJECT v12; // rcx
  unsigned __int16 v13; // dx
  ULONG Value; // [rsp+30h] [rbp-48h] BYREF
  UNICODE_STRING String; // [rsp+38h] [rbp-40h] BYREF

  *(_QWORD *)&String.Length = 0LL;
  String.Buffer = 0LL;
  Value = 0;
  v6 = a4 != 0 ? 140LL : 64LL;
  if ( !*(_WORD *)(v6 + a1) || (*(_DWORD *)(v6 + a1 + 4) & 1) != 0 )
    return 0LL;
  if ( (a3 & 1) != 0 || (unsigned int)a3 < 4 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v13 = 33;
    goto LABEL_30;
  }
  if ( a2[((unsigned __int64)(unsigned int)a3 >> 1) - 1] )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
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
      v8 = *(_WORD *)(v6 + a1);
      if ( (v8 != 2 || Value <= 0x20) && (v8 != 23 || Value <= 0x80) )
      {
        if ( v8 == 2 )
        {
          v9 = EQoSV4PrefixLengthToMask(Value);
          *(_DWORD *)(v6 + a1 + 12) = v9;
          if ( v10 != 32 )
            *(_DWORD *)(v6 + a1 + 8) &= v9;
        }
        else
        {
          *(_DWORD *)(v6 + a1 + 24) = Value;
          if ( v7 != 128 )
          {
            EQoSV6DoMask(v6 + a1 + 8, v7, &String);
            *(UNICODE_STRING *)(a1 + v6 + 8) = String;
          }
        }
        return 0LL;
      }
    }
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    v13 = 35;
LABEL_30:
    WPP_SF_lSl(*((_QWORD *)v12 + 3), v13, a3, *(_DWORD *)(a1 + 16), *(const wchar_t **)(a1 + 24), a4);
  }
  return 3221225485LL;
}
