/*
 * XREFs of ??1CDataStoreObject@@MEAA@XZ @ 0x14000EDB8
 * Callers:
 *     ??_ECUser@@UEAAPEAXI@Z @ 0x14000BB90 (--_ECUser@@UEAAPEAXI@Z.c)
 *     ??_ECMachine@@UEAAPEAXI@Z @ 0x14000E860 (--_ECMachine@@UEAAPEAXI@Z.c)
 *     ??_ECDataStoreObject@@MEAAPEAXI@Z @ 0x1400387B0 (--_ECDataStoreObject@@MEAAPEAXI@Z.c)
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
