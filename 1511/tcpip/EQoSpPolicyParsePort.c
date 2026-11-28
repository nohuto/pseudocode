/*
 * XREFs of EQoSpPolicyParsePort @ 0x1C01E45B8
 * Callers:
 *     EQoSpRegistryQueryRoutine @ 0x1C01E59D0 (EQoSpRegistryQueryRoutine.c)
 * Callees:
 *     EQoSValidatePortString @ 0x1C014CAD4 (EQoSValidatePortString.c)
 *     WPP_SF_lS @ 0x1C014D13C (WPP_SF_lS.c)
 *     EQoSpPolicyConvertAndValidatePortNumber @ 0x1C01E3A5C (EQoSpPolicyConvertAndValidatePortNumber.c)
 */

__int64 __fastcall EQoSpPolicyParsePort(__int64 a1, WCHAR *a2, __int64 a3, char a4)
{
  int v4; // edi
  TraceLoggingHProvider v8; // rcx
  unsigned __int16 v9; // dx
  unsigned __int16 v10; // cx
  unsigned __int16 v11; // ax
  _WORD *v12; // r14
  unsigned __int16 v14; // [rsp+30h] [rbp-38h] BYREF
  _WORD *v15; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int16 v16; // [rsp+80h] [rbp+18h] BYREF

  v4 = a3;
  v16 = 0;
  v14 = 0;
  v15 = 0LL;
  if ( (unsigned int)a3 > 0x18 || (a3 & 1) != 0 || (unsigned int)a3 < 4 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v9 = 36;
    goto LABEL_51;
  }
  if ( a2[((unsigned __int64)(unsigned int)a3 >> 1) - 1] )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v9 = 37;
LABEL_51:
    WPP_SF_lS(*((_QWORD *)v8 + 3), v9, a3, *(_DWORD *)(a1 + 16), *(const wchar_t **)(a1 + 24));
    return 3221225485LL;
  }
  if ( *a2 == 42 )
  {
    if ( (_DWORD)a3 != 4 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v9 = 38;
      goto LABEL_51;
    }
    v10 = 0;
    v11 = 0;
  }
  else
  {
    if ( !EQoSValidatePortString(a2, &v15) )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v9 = 39;
      goto LABEL_51;
    }
    v12 = v15;
    if ( v15 )
    {
      *v15 = 0;
      if ( !EQoSpPolicyConvertAndValidatePortNumber(a2, (_DWORD)v12 - (_DWORD)a2 + 2, &v16) )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
        {
          return 3221225485LL;
        }
        v9 = 41;
        goto LABEL_51;
      }
      *v12 = 58;
      if ( !EQoSpPolicyConvertAndValidatePortNumber(v12 + 1, v4 - ((_DWORD)v12 - (_DWORD)a2 + 2), &v14) )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
        {
          return 3221225485LL;
        }
        v9 = 42;
        goto LABEL_51;
      }
      v11 = v16;
      v10 = v14;
      if ( v16 > v14 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
        {
          return 3221225485LL;
        }
        v9 = 43;
        goto LABEL_51;
      }
    }
    else
    {
      if ( !EQoSpPolicyConvertAndValidatePortNumber(a2, v4, &v16) )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
        {
          return 3221225485LL;
        }
        v9 = 40;
        goto LABEL_51;
      }
      v11 = v16;
      v10 = v16;
    }
  }
  if ( a4 )
  {
    *(_WORD *)(a1 + 132) = v11;
    *(_WORD *)(a1 + 134) = v10;
  }
  else
  {
    *(_WORD *)(a1 + 136) = v11;
    *(_WORD *)(a1 + 138) = v10;
  }
  return 0LL;
}
