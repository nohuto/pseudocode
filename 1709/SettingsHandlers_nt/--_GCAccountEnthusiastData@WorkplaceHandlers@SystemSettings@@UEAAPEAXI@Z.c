/*
 * XREFs of ??_GCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x180182E30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x180182DA0 (--1CAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@UEAA@XZ.c)
 */

HSTRING *__fastcall SystemSettings::WorkplaceHandlers::CAccountEnthusiastData::`scalar deleting destructor'(
        HSTRING *this,
        char a2)
{
  SystemSettings::WorkplaceHandlers::CAccountEnthusiastData::~CAccountEnthusiastData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
