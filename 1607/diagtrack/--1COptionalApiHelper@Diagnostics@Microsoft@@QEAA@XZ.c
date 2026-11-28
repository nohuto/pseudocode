/*
 * XREFs of ??1COptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180082D50
 * Callers:
 *     _Microsoft::Diagnostics::CLifetimeManager::CLifetimeManager_::_1_::dtor$2 @ 0x1800563EA (_Microsoft--Diagnostics--CLifetimeManager--CLifetimeManager_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::COptionalApiHelper::~COptionalApiHelper(
        Microsoft::Diagnostics::COptionalApiHelper *this)
{
  HMODULE v2; // rcx
  HMODULE v3; // rcx
  HMODULE v4; // rcx

  v2 = (HMODULE)*((_QWORD *)this + 38);
  if ( v2 )
    FreeLibrary(v2);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::COptionalApiHelper *)((char *)this + 224));
  v3 = (HMODULE)*((_QWORD *)this + 24);
  if ( v3 )
    FreeLibrary(v3);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::COptionalApiHelper *)((char *)this + 112));
  v4 = (HMODULE)*((_QWORD *)this + 10);
  if ( v4 )
    FreeLibrary(v4);
  _Mtx_destroy_in_situ(this);
}
