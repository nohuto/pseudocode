/*
 * XREFs of FltpInitializeInterface @ 0x1C0190F70
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C0085BB8 (FlpNdisRequestUnderReference.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 *     FltpSetIdentifier @ 0x1C01913E0 (FltpSetIdentifier.c)
 */

__int64 __fastcall FltpInitializeInterface(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rdi
  int *v3; // rsi
  __int64 result; // rax
  int v7; // r8d
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  PDEVICE_OBJECT v14; // rcx
  unsigned __int16 v15; // dx
  PDEVICE_OBJECT v16; // rcx
  unsigned __int16 v17; // dx
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  __int64 v21; // [rsp+20h] [rbp-98h]
  _BYTE Src[32]; // [rsp+60h] [rbp-58h] BYREF

  v2 = *(_QWORD *)(a1 + 32);
  v3 = (int *)(a1 + 1000);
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
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0 )
      {
        return 3221225473LL;
      }
      v15 = 14;
      LODWORD(v21) = *v3;
LABEL_44:
      WPP_SF_Dd(
        *((_QWORD *)v14 + 3),
        v15,
        (__int64)&WPP_00c80266ac373763cbb6d5726373dd36_Traceguids,
        *(_DWORD *)(a1 + 936),
        v21);
      return 3221225473LL;
    }
    v20 = *(_DWORD *)(a1 + 1016) & 0xFFFFFE0D;
    *(_BYTE *)(a1 + 988) = 0;
    *(_DWORD *)(a1 + 1016) = v20 | 0x200;
    goto LABEL_46;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    memset(Src, 0, sizeof(Src));
    if ( (int)NsiGetAllParameters(0LL, &NPI_MS_FL6T_MODULEID, 2LL, a1 + 928, 8, Src, 32, 0LL, 0, 0LL, 0) >= 0 )
    {
      memmove((void *)(a1 + 1264), Src, *(unsigned __int8 *)(a1 + 986));
      FlpNdisRequestUnderReference(a1, 0, 1u, 251724033, (__int64)Src, *(unsigned __int8 *)(a1 + 986), 0LL);
    }
    memset(Src, 0, sizeof(Src));
    if ( (int)NsiGetAllParameters(0LL, &NPI_MS_FL6T_MODULEID, 4LL, a1 + 928, 8, Src, 32, 0LL, 0, 0LL, 0) >= 0 )
    {
      memmove((void *)(*(unsigned __int8 *)(a1 + 986) + a1 + 1264), Src, *(unsigned __int8 *)(a1 + 986));
      FlpNdisRequestUnderReference(a1, 0, 1u, 251724034, (__int64)Src, *(unsigned __int8 *)(a1 + 986), 0LL);
    }
    *(_DWORD *)(a1 + 1016) &= 0xFFFFFF8F;
    goto LABEL_47;
  }
  v11 = v10 - 9;
  if ( !v11 )
  {
    if ( *(_WORD *)(v2 + 92) == 23 )
    {
      *(_DWORD *)(a1 + 1016) &= 0xFFFFFE0D;
      *(_BYTE *)(a1 + 988) = 0;
      goto LABEL_47;
    }
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0 )
    {
      return 3221225473LL;
    }
    v17 = 12;
    goto LABEL_24;
  }
  v12 = v11 - 2;
  if ( !v12 )
  {
    if ( *(_WORD *)(v2 + 92) == 23 )
    {
      v19 = *(_DWORD *)(a1 + 1016) & 0xFFFFFE3D;
      *(_BYTE *)(a1 + 988) = 0;
      *(_DWORD *)(a1 + 1016) = v19 | 0xA10;
      goto LABEL_47;
    }
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0 )
    {
      return 3221225473LL;
    }
    v17 = 11;
LABEL_24:
    WPP_SF_d(
      *((_QWORD *)v16 + 3),
      v17,
      (__int64)&WPP_00c80266ac373763cbb6d5726373dd36_Traceguids,
      *(_DWORD *)(a1 + 936));
    return 3221225473LL;
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    if ( v13 != 1 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0 )
      {
        return 3221225473LL;
      }
      v15 = 15;
      LODWORD(v21) = v7;
      goto LABEL_44;
    }
    *(_DWORD *)(a1 + 1016) |= 0x200u;
LABEL_46:
    *(_DWORD *)(a1 + 952) = 1280;
    goto LABEL_47;
  }
  if ( *(_WORD *)(v2 + 92) != 23 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0 )
    {
      return 3221225473LL;
    }
    v17 = 13;
    goto LABEL_24;
  }
  v18 = *(_DWORD *)(a1 + 1016) & 0xFFFFFF7F;
  *(_BYTE *)(a1 + 988) = 0;
  *(_DWORD *)(a1 + 1016) = v18 | 2;
  *(_QWORD *)(a1 + 1270) = *(_QWORD *)&in6addr_teredoinitiallinklocaladdress.u.Word[4];
  *(_BYTE *)(a1 + 986) = 30;
  _InterlockedAdd((volatile signed __int32 *)(a1 + 56), 1u);
  FlTeredoInterface = (PVOID)a1;
LABEL_47:
  if ( *v3 != 2 )
    *(_DWORD *)(a1 + 1272) = 2130706433;
  FltpSetIdentifier(a1);
  return 0LL;
}
