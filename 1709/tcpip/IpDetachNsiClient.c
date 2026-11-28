/*
 * XREFs of IpDetachNsiClient @ 0x1C0165420
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_s @ 0x1C0165268 (WPP_SF_s_ea_1C0165268.c)
 */

__int64 __fastcall IpDetachNsiClient(_QWORD *a1)
{
  __int64 v1; // r9

  v1 = a1[4];
  a1[2] = a1[3];
  if ( _InterlockedDecrement((volatile signed __int32 *)(v1 + 17448)) == 1 )
  {
    *(_QWORD *)(v1 + 17440) = 0LL;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x27u,
        (__int64)&WPP_9e682e20f9dc39c4afa30f9c87112438_Traceguids,
        *(const char **)(v1 + 8));
    }
    return 0LL;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x28u,
        (__int64)&WPP_9e682e20f9dc39c4afa30f9c87112438_Traceguids,
        *(const char **)(v1 + 8));
    }
    return 259LL;
  }
}
