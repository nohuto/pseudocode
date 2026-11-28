/*
 * XREFs of FltpInitializeInterface @ 0x1C009B220
 * Callers:
 *     <none>
 * Callees:
 *     FltpSetIdentifier @ 0x1C009B334 (FltpSetIdentifier.c)
 *     FlpNdisRequestUnderReference @ 0x1C00AA7C0 (FlpNdisRequestUnderReference.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 */

__int64 __fastcall FltpInitializeInterface(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rdi
  _DWORD *v3; // rsi
  __int64 result; // rax
  int v7; // r8d
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  unsigned int v13; // eax
  int v14; // ecx
  TraceLoggingHProvider v15; // rcx
  __int64 v16; // rdx
  unsigned int v17; // eax
  unsigned int v18; // eax
  _BYTE Src[32]; // [rsp+60h] [rbp+7h] BYREF

  v2 = *(_QWORD *)(a1 + 32);
  v3 = (_DWORD *)(a1 + 1000);
  result = FlpNdisRequestUnderReference(a1, 0, 0, 251724036, a1 + 1000, 4, 0LL);
  if ( (int)result < 0 )
    return result;
  *(_DWORD *)(a1 + 836) = 251724033;
  *(_BYTE *)(a1 + 984) = 0;
  *a2 = 0;
  v7 = *v3;
  v8 = *v3;
  *(_DWORD *)(a1 + 1020) = 1;
  v9 = v8 - 1;
  if ( !v9 )
  {
    result = FlpNdisRequestUnderReference(a1, 0, 0, 251724037, a1 + 1004, 4, 0LL);
    if ( (int)result < 0 )
      return result;
    if ( *(_DWORD *)(a1 + 1004) != 1 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          14LL,
          &WPP_00c80266ac373763cbb6d5726373dd36_Traceguids,
          *(unsigned int *)(a1 + 936),
          *v3);
      }
      return 3221225473LL;
    }
    v18 = *(_DWORD *)(a1 + 1016) & 0xFFFFFE0D;
    *(_BYTE *)(a1 + 988) = 0;
    *(_DWORD *)(a1 + 1016) = v18 | 0x200;
    goto LABEL_49;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    memset(Src, 0, sizeof(Src));
    if ( (int)NsiGetAllParameters(0LL, &NPI_MS_FL6T_MODULEID, 2LL, a1 + 928, 8, Src, 32, 0LL, 0, 0LL, 0) >= 0 )
    {
      memmove((void *)(a1 + 1264), Src, *(unsigned __int8 *)(a1 + 986));
      FlpNdisRequestUnderReference(a1, 0, 1, 251724033, (__int64)Src, *(unsigned __int8 *)(a1 + 986), 0LL);
    }
    memset(Src, 0, sizeof(Src));
    if ( (int)NsiGetAllParameters(0LL, &NPI_MS_FL6T_MODULEID, 4LL, a1 + 928, 8, Src, 32, 0LL, 0, 0LL, 0) >= 0 )
    {
      memmove((void *)(*(unsigned __int8 *)(a1 + 986) + a1 + 1264), Src, *(unsigned __int8 *)(a1 + 986));
      FlpNdisRequestUnderReference(a1, 0, 1, 251724034, (__int64)Src, *(unsigned __int8 *)(a1 + 986), 0LL);
    }
    *(_DWORD *)(a1 + 1016) &= 0xFFFFFF8F;
    goto LABEL_8;
  }
  v11 = v10 - 9;
  if ( !v11 )
  {
    if ( *(_WORD *)(v2 + 92) == 23 )
    {
      *(_DWORD *)(a1 + 1016) &= 0xFFFFFE0D;
      *(_BYTE *)(a1 + 988) = 0;
      goto LABEL_8;
    }
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      v16 = 12LL;
      goto LABEL_29;
    }
    return 3221225473LL;
  }
  v12 = v11 - 2;
  if ( v12 )
  {
    v14 = v12 - 1;
    if ( v14 )
    {
      if ( v14 != 1 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            15LL,
            &WPP_00c80266ac373763cbb6d5726373dd36_Traceguids,
            *(unsigned int *)(a1 + 936),
            v7);
        }
        return 3221225473LL;
      }
      *(_DWORD *)(a1 + 1016) |= 0x200u;
LABEL_49:
      *(_DWORD *)(a1 + 952) = 1280;
      goto LABEL_8;
    }
    if ( *(_WORD *)(v2 + 92) == 23 )
    {
      v17 = *(_DWORD *)(a1 + 1016) & 0xFFFFFF7F;
      *(_BYTE *)(a1 + 988) = 0;
      *(_DWORD *)(a1 + 1016) = v17 | 2;
      *(_QWORD *)(a1 + 1270) = *(_QWORD *)&in6addr_teredoinitiallinklocaladdress.u.Word[4];
      *(_BYTE *)(a1 + 986) = 30;
      _InterlockedAdd((volatile signed __int32 *)(a1 + 56), 1u);
      FlTeredoInterface = (PVOID)a1;
      goto LABEL_8;
    }
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      v16 = 13LL;
LABEL_29:
      WPP_SF_d(*((_QWORD *)v15 + 3), v16, &WPP_00c80266ac373763cbb6d5726373dd36_Traceguids, *(unsigned int *)(a1 + 936));
      return 3221225473LL;
    }
    return 3221225473LL;
  }
  if ( *(_WORD *)(v2 + 92) != 23 )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0 )
    {
      return 3221225473LL;
    }
    v16 = 11LL;
    goto LABEL_29;
  }
  v13 = *(_DWORD *)(a1 + 1016) & 0xFFFFFE3D;
  *(_BYTE *)(a1 + 988) = 0;
  *(_DWORD *)(a1 + 1016) = v13 | 0xA10;
LABEL_8:
  if ( *v3 != 2 )
    *(_DWORD *)(a1 + 1272) = 2130706433;
  FltpSetIdentifier(a1);
  return 0LL;
}
