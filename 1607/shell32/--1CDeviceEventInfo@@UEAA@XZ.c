/*
 * XREFs of ??1CDeviceEventInfo@@UEAA@XZ @ 0x180302554
 * Callers:
 *     ??_GCDeviceEventInfo@@UEAAPEAXI@Z @ 0x1803026F0 (--_GCDeviceEventInfo@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDeviceEventInfo::~CDeviceEventInfo(LPVOID *this)
{
  *this = &CDeviceEventInfo::`vftable';
  CoTaskMemFree(this[3]);
  CoTaskMemFree(this[4]);
  CoTaskMemFree(this[6]);
}
