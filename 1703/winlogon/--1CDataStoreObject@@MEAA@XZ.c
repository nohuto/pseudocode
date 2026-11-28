/*
 * XREFs of ??1CDataStoreObject@@MEAA@XZ @ 0x1400393EC
 * Callers:
 *     ??_ECDataStoreObject@@MEAAPEAXI@Z @ 0x14003D4B0 (--_ECDataStoreObject@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDataStoreObject::~CDataStoreObject(CDataStoreObject *this)
{
  bool v1; // zf

  v1 = *((_DWORD *)this + 14) == 0;
  *(_QWORD *)this = &CDataStoreObject::`vftable';
  if ( !v1 )
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
}
