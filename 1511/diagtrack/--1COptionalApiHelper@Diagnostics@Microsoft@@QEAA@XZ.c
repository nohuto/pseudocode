/*
 * XREFs of ??1COptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7708
 * Callers:
 *     ??1CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180087378 (--1CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::CLifetimeManager::CLifetimeManager_::_1_::dtor$2 @ 0x180098F4A (_Microsoft--Diagnostics--CLifetimeManager--CLifetimeManager_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::COptionalApiHelper::~COptionalApiHelper(
        Microsoft::Diagnostics::COptionalApiHelper *this)
{
  HMODULE v2; // rcx
  HMODULE v3; // rcx

  v2 = (HMODULE)*((_QWORD *)this + 14);
  if ( v2 )
    FreeLibrary(v2);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  v3 = (HMODULE)*((_QWORD *)this + 5);
  if ( v3 )
    FreeLibrary(v3);
  DeleteCriticalSection((LPCRITICAL_SECTION)this);
}
