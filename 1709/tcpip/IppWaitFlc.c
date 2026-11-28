/*
 * XREFs of IppWaitFlc @ 0x1C0165930
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_s @ 0x1C0165268 (WPP_SF_s_ea_1C0165268.c)
 *     IpngpDereferenceDriver @ 0x1C01655E4 (IpngpDereferenceDriver.c)
 */

__int64 __fastcall IppWaitFlc(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 17280));
  IpngpDereferenceDriver();
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x21u,
      (__int64)&WPP_9e682e20f9dc39c4afa30f9c87112438_Traceguids,
      *(const char **)(a1 + 17216));
  }
  return v2;
}
