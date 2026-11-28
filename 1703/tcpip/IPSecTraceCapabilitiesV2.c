/*
 * XREFs of IPSecTraceCapabilitiesV2 @ 0x1C0083510
 * Callers:
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C0084908 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C00851F0 (IPSecNlClientTaskOffloadAddInterface.c)
 * Callees:
 *     WPP_SF_DDDD @ 0x1C0176734 (WPP_SF_DDDD.c)
 *     WPP_SF_DDddddddddddd @ 0x1C01808A8 (WPP_SF_DDddddddddddd.c)
 */

PDEVICE_OBJECT *__fastcall IPSecTraceCapabilitiesV2(__int64 a1)
{
  PDEVICE_OBJECT *result; // rax
  PDEVICE_OBJECT v3; // rcx
  unsigned __int8 v4; // dl
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h] BYREF

  result = (PDEVICE_OBJECT *)&retaddr;
  v3 = WPP_GLOBAL_Control;
  v4 = *((_BYTE *)WPP_GLOBAL_Control + 41);
  if ( v4 >= 4u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 && *(_DWORD *)(a1 + 64) == 2 )
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      if ( v4 >= 5u )
      {
        WPP_SF_DDddddddddddd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          *(unsigned __int8 *)(a1 + 85),
          *(unsigned __int8 *)(a1 + 84),
          *(_DWORD *)(*(_QWORD *)(a1 + 56) + 8LL),
          *(_DWORD *)(a1 + 72),
          *(_BYTE *)(a1 + 76),
          *(_BYTE *)(a1 + 77),
          *(_BYTE *)(a1 + 78),
          *(_BYTE *)(a1 + 79),
          *(_BYTE *)(a1 + 80),
          *(_BYTE *)(a1 + 81),
          *(_BYTE *)(a1 + 82),
          *(_BYTE *)(a1 + 83),
          *(_BYTE *)(a1 + 84),
          *(_BYTE *)(a1 + 85),
          *(_BYTE *)(a1 + 86));
        v3 = WPP_GLOBAL_Control;
        result = &WPP_GLOBAL_Control;
      }
      if ( v3 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)v3 + 41) >= 5u
        && (*((_DWORD *)v3 + 11) & 0x20000) != 0 )
      {
        return (PDEVICE_OBJECT *)WPP_SF_DDDD(
                                   *((_QWORD *)v3 + 3),
                                   13LL,
                                   &WPP_c410b7d6d59035100131b4b25a0c0756_Traceguids,
                                   *(unsigned int *)(a1 + 88),
                                   *(_DWORD *)(a1 + 92),
                                   *(_DWORD *)(a1 + 96),
                                   *(_DWORD *)(a1 + 100));
      }
    }
  }
  return result;
}
