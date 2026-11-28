/*
 * XREFs of IppWaitFlc @ 0x1C015B690
 * Callers:
 *     <none>
 * Callees:
 *     IpngpDereferenceDriver @ 0x1C015B344 (IpngpDereferenceDriver.c)
 *     WPP_SF_s @ 0x1C015B8E0 (WPP_SF_s_ea_1C015B8E0.c)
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
      32LL,
      &WPP_7036126468c03afe084778ea5ff420f7_Traceguids,
      *(_QWORD *)(a1 + 17216));
  }
  return v2;
}
