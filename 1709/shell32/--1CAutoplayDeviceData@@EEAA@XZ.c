/*
 * XREFs of ??1CAutoplayDeviceData@@EEAA@XZ @ 0x1803C0E98
 * Callers:
 *     ??_GCAutoplayDeviceData@@EEAAPEAXI@Z @ 0x1802539D0 (--_GCAutoplayDeviceData@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?RevokeFromGIT@@YAXK@Z @ 0x180064DF4 (-RevokeFromGIT@@YAXK@Z.c)
 */

void __fastcall CAutoplayDeviceData::~CAutoplayDeviceData(CAutoplayDeviceData *this)
{
  unsigned int v2; // ecx

  *(_QWORD *)this = &CAutoplayDeviceData::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 67);
  v2 = *((_DWORD *)this + 133);
  if ( v2 != -1 )
  {
    RevokeFromGIT(v2);
    *((_DWORD *)this + 133) = -1;
  }
}
