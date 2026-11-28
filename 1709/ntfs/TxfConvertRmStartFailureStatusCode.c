/*
 * XREFs of TxfConvertRmStartFailureStatusCode @ 0x1C004B624
 * Callers:
 *     TxfInitializeVolume @ 0x1C011D86C (TxfInitializeVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_s @ 0x1C004D054 (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x1C004D09C (WPP_SF_sD.c)
 *     NtfsLogEvent @ 0x1C0053890 (NtfsLogEvent.c)
 */

__int64 __fastcall TxfConvertRmStartFailureStatusCode(__int64 a1, __int64 a2, int a3)
{
  unsigned int v7; // esi
  PDEVICE_OBJECT v8; // rcx
  __int64 v9; // rdx
  int v10; // ecx
  __int64 v11; // [rsp+20h] [rbp-18h]
  int v12; // [rsp+50h] [rbp+18h] BYREF

  if ( a3 >= 0 )
    return (unsigned int)a3;
  if ( a3 == -1072103418 )
    goto LABEL_15;
  if ( a3 == -1072103420 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
    {
      goto LABEL_70;
    }
    v9 = 16LL;
    goto LABEL_69;
  }
  if ( a3 == -1072103376 || (a3 & 0x1FF0000) == 0x1A0000 || a3 == -1073741807 )
  {
LABEL_15:
    switch ( a3 )
    {
      case -1072103418:
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
          || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
        {
          goto LABEL_70;
        }
        v9 = 15LL;
        break;
      case -1072103376:
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
          || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
        {
          goto LABEL_70;
        }
        v9 = 17LL;
        break;
      case -1072037879:
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
          || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
        {
          goto LABEL_70;
        }
        v9 = 18LL;
        break;
      case -1072037875:
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
          || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
        {
          goto LABEL_70;
        }
        v9 = 21LL;
        break;
      case -1072037858:
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
          || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
        {
          goto LABEL_70;
        }
        v9 = 20LL;
        break;
      case -1072037857:
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
          || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
        {
LABEL_70:
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967265LL, 2646414LL);
          v7 = -31;
          goto LABEL_73;
        }
        v9 = 19LL;
        break;
      default:
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_sD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            22,
            -1072103418,
            (unsigned int)"TxfConvertRmStartFailureStatusCode",
            a3);
        }
        goto LABEL_70;
    }
LABEL_69:
    WPP_SF_s(*((_QWORD *)v8 + 3), v9);
    goto LABEL_70;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      23,
      -1072103418,
      (unsigned int)"TxfConvertRmStartFailureStatusCode",
      a3);
  }
  v7 = a3;
LABEL_73:
  if ( *(_DWORD *)(a2 + 8984) != a3 )
  {
    v10 = -2147221368;
    *(_DWORD *)(a2 + 8984) = a3;
    v12 = a3;
    if ( v7 != -31 )
      v10 = -1073479543;
    LODWORD(v11) = v10;
    NtfsLogEvent(a1, &v12, 4LL, 0LL, v11, a3);
  }
  return v7;
}
