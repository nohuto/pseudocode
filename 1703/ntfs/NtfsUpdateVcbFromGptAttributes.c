/*
 * XREFs of NtfsUpdateVcbFromGptAttributes @ 0x1C0133458
 * Callers:
 *     NtfsGetDiskProperties @ 0x1C0132E5C (NtfsGetDiskProperties.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x1C003901C (WPP_SF_q.c)
 *     NtfsDeviceIoControl @ 0x1C00A8B8C (NtfsDeviceIoControl.c)
 */

char __fastcall NtfsUpdateVcbFromGptAttributes(__int64 a1, _DEVICE_OBJECT *a2)
{
  __int64 v2; // rbx
  int v5; // eax
  PDEVICE_OBJECT v6; // rcx
  __int64 v8; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v9[16]; // [rsp+58h] [rbp-30h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v8 = 0LL;
  v5 = NtfsDeviceIoControl(a1, a2, 0x560038u, 0, 0LL, 0, &v8, 8u, 0LL);
  if ( v5 >= 0 )
  {
    LOBYTE(v5) = 0;
    if ( (v8 & 0x2000000000000000LL) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v2 + 24), 0x10u);
      v5 = NtfsDeviceIoControl(a1, a2, 0x530194u, 0, 0LL, 0, v9, 0x10u, 0LL);
      if ( v5 >= 0 )
      {
        if ( v2 )
        {
          LOBYTE(v5) = (v9[0] ^ *(_BYTE *)(v2 + 8882)) & 1;
          *(_BYTE *)(v2 + 8882) ^= v5;
        }
      }
    }
    if ( HIBYTE(word_1C007F5BC) )
    {
      LOBYTE(v5) = 0;
      if ( (v8 & 0x400000000000000LL) != 0 )
      {
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xEu,
            (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids,
            v2);
          v6 = WPP_GLOBAL_Control;
        }
        v5 = *(_DWORD *)(v2 + 372);
        if ( (v5 & 0x10) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v2 + 24), 0x40000u);
        }
        else if ( v6 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        {
          v5 = *((_DWORD *)v6 + 11);
          if ( (v5 & 4) != 0 && *((_BYTE *)v6 + 41) >= 3u && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
            LOBYTE(v5) = WPP_SF_q(
                           *((_QWORD *)v6 + 3),
                           0xFu,
                           (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids,
                           v2);
        }
      }
    }
  }
  return v5;
}
