/*
 * XREFs of EQoSpPolicyParseIP @ 0x1C01E40D8
 * Callers:
 *     EQoSpRegistryQueryRoutine @ 0x1C01E59D0 (EQoSpRegistryQueryRoutine.c)
 *     EQoSpRegistryQueryRoutineV2 @ 0x1C01E5B90 (EQoSpRegistryQueryRoutineV2.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0028EBC (IN6_IS_ADDR_UNSPECIFIED.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     WPP_SF_lS @ 0x1C014D13C (WPP_SF_lS.c)
 */

__int64 __fastcall EQoSpPolicyParseIP(char a1, __int64 a2, const WCHAR *a3, unsigned int a4, char a5)
{
  TraceLoggingHProvider v7; // rcx
  unsigned __int16 v8; // dx
  __int16 v9; // dx
  unsigned __int8 v10; // cl
  __int64 v11; // rbx
  __int16 v12; // ax
  int v13; // eax
  struct in_addr Addr; // [rsp+30h] [rbp-30h] BYREF
  LPCWSTR Terminator; // [rsp+38h] [rbp-28h] BYREF
  IN6_ADDR a; // [rsp+40h] [rbp-20h] BYREF

  Addr.S_un.S_un_b.s_b1 = 0;
  *(_WORD *)&Addr.S_un.S_un_b.s_b2 = 0;
  Addr.S_un.S_un_b.s_b4 = 0;
  a.u.Byte[0] = 0;
  *(_QWORD *)&a.u.Byte[1] = 0LL;
  *(_DWORD *)((char *)&a.u.Word[4] + 1) = 0;
  *(USHORT *)((char *)&a.u.Word[6] + 1) = 0;
  a.u.Byte[15] = 0;
  if ( (a4 & 1) != 0 || a4 < 4 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v8 = 27;
    goto LABEL_49;
  }
  if ( a3[((unsigned __int64)a4 >> 1) - 1] )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v8 = 28;
LABEL_49:
    WPP_SF_lS(*((_QWORD *)v7 + 3), v8, (__int64)a3, *(_DWORD *)(a2 + 16), *(const wchar_t **)(a2 + 24));
    return 3221225485LL;
  }
  if ( a1 && *a3 == 42 )
  {
    if ( a4 != 4 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v8 = 29;
      goto LABEL_49;
    }
    v9 = 0;
    v10 = 1;
  }
  else
  {
    if ( RtlIpv4StringToAddressW(a3, 1u, &Terminator, &Addr) >= 0 )
    {
      v9 = 2;
      v10 = Addr == 0;
    }
    else
    {
      if ( RtlIpv6StringToAddressW(a3, &Terminator, &a) < 0 )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
        {
          return 3221225485LL;
        }
        v8 = 30;
        goto LABEL_49;
      }
      v10 = IN6_IS_ADDR_UNSPECIFIED(&a);
    }
    if ( *Terminator )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v8 = 31;
      goto LABEL_49;
    }
  }
  if ( a5 )
  {
    v11 = a2 + 140;
  }
  else
  {
    v12 = *(_WORD *)(a2 + 140);
    if ( v12 && v9 && v12 != v9 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v8 = 32;
      goto LABEL_49;
    }
    v11 = a2 + 64;
  }
  if ( v9 )
  {
    if ( v9 == 2 )
      *(struct in_addr *)(v11 + 8) = Addr;
    else
      *(IN6_ADDR *)(v11 + 8) = a;
  }
  else
  {
    *(_QWORD *)v11 = 0LL;
    *(_QWORD *)(v11 + 8) = 0LL;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_DWORD *)(v11 + 24) = 0;
  }
  v13 = (*(_DWORD *)(v11 + 4) ^ v10) & 1;
  *(_WORD *)v11 = v9;
  *(_DWORD *)(v11 + 4) ^= v13;
  return 0LL;
}
