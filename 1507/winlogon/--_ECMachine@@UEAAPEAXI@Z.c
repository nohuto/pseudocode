/*
 * XREFs of ??_ECMachine@@UEAAPEAXI@Z @ 0x14000E860
 * Callers:
 *     ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000E244 (-CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ??1CDataStoreObject@@MEAA@XZ @ 0x14000EDB8 (--1CDataStoreObject@@MEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x140028174 (--3@YAXPEAX@Z.c)
 */

CMachine *__fastcall CMachine::`vector deleting destructor'(CMachine *this, char a2)
{
  bool v2; // zf
  HKEY v5; // rcx

  v2 = *((_QWORD *)this + 8) == 0LL;
  *(_QWORD *)this = &CMachine::`vftable';
  if ( !v2 )
  {
    HeapFree(*((HANDLE *)this + 1), 0, *((LPVOID *)this + 8));
    *((_QWORD *)this + 8) = 0LL;
  }
  v5 = (HKEY)*((_QWORD *)this + 10);
  if ( v5 )
    RegCloseKey(v5);
  CDataStoreObject::~CDataStoreObject(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
