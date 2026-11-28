/*
 * XREFs of ??1OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002A4B4
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$2 @ 0x180027A9C (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::OptionalApiHelper::~OptionalApiHelper(
        Microsoft::Diagnostics::OptionalApiHelper *this)
{
  HMODULE v2; // rcx
  HMODULE v3; // rcx

  v2 = (HMODULE)*((_QWORD *)this + 24);
  if ( v2 )
    FreeLibrary(v2);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::OptionalApiHelper *)((char *)this + 112));
  v3 = (HMODULE)*((_QWORD *)this + 10);
  if ( v3 )
    FreeLibrary(v3);
  _Mtx_destroy_in_situ(this);
}
