/*
 * XREFs of ??_ECLocalMetadataResultsTask@@UEAAPEAXI@Z @ 0x1804EB530
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1CTypeAheadLocalSettings@@QEAA@XZ @ 0x1804E63CC (--1CTypeAheadLocalSettings@@QEAA@XZ.c)
 *     ??1CResultsTaskBase@@MEAA@XZ @ 0x1804ECFFC (--1CResultsTaskBase@@MEAA@XZ.c)
 */

CLocalMetadataResultsTask *__fastcall CLocalMetadataResultsTask::`vector deleting destructor'(
        CLocalMetadataResultsTask *this,
        char a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 184);
  CTypeAheadLocalSettings::~CTypeAheadLocalSettings((CLocalMetadataResultsTask *)((char *)this + 136));
  CResultsTaskBase::~CResultsTaskBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
