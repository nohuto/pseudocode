/*
 * XREFs of sub_1803718DC @ 0x1803718DC
 * Callers:
 *     sub_18036AD4C @ 0x18036AD4C (sub_18036AD4C.c)
 *     sub_180372794 @ 0x180372794 (sub_180372794.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_1803718DC(HANDLE *Context)
{
  unsigned __int32 v1; // ebx

  v1 = 0;
  if ( !RegisterWaitForSingleObject(Context + 15, hEvent, sub_1803740F0, Context, 0xFFFFFFFF, 0x19u) )
    v1 = sub_1800B1F90();
  if ( !ResetEvent(hEvent) )
    return (unsigned __int32)sub_1800B1F90();
  return v1;
}
