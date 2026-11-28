/*
 * XREFs of sub_1805CD164 @ 0x1805CD164
 * Callers:
 *     sub_1805CCFC4 @ 0x1805CCFC4 (sub_1805CCFC4.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1804AD2D0 @ 0x1804AD2D0 (sub_1804AD2D0.c)
 *     sub_1805CD1D4 @ 0x1805CD1D4 (sub_1805CD1D4.c)
 */

signed __int32 __fastcall sub_1805CD164(
        volatile signed __int32 **pData,
        struct DirectUI::Element *a2,
        volatile signed __int32 *a3)
{
  signed __int32 result; // eax
  volatile signed __int32 *EventW; // rax

  sub_1804AD2D0(pData + 6, a3);
  result = CSafeElementProxy::Initialize((CSafeElementProxy *)pData, a2);
  if ( result >= 0 )
  {
    EventW = (volatile signed __int32 *)CreateEventW(0LL, 1, 0, L"PermissionsGITUseCompletedEvent");
    pData[11] = EventW;
    if ( EventW )
      return sub_1805CD1D4(pData);
    result = sub_1800B1F90();
    if ( result >= 0 )
      return sub_1805CD1D4(pData);
  }
  return result;
}
