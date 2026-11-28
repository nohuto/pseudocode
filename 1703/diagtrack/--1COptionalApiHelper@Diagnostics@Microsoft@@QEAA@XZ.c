/*
 * XREFs of ??1COptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E3428
 * Callers:
 *     _Microsoft::Diagnostics::CLifetimeManager::CLifetimeManager_::_1_::dtor$2 @ 0x180089D96 (_Microsoft--Diagnostics--CLifetimeManager--CLifetimeManager_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::COptionalApiHelper::~COptionalApiHelper(
        Microsoft::Diagnostics::COptionalApiHelper *this)
{
  HMODULE v2; // rcx
  HMODULE v3; // rcx

  v2 = (HMODULE)*((_QWORD *)this + 24);
  if ( v2 )
    FreeLibrary(v2);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::COptionalApiHelper *)((char *)this + 112));
  v3 = (HMODULE)*((_QWORD *)this + 10);
  if ( v3 )
    FreeLibrary(v3);
  _Mtx_destroy_in_situ(this);
}
