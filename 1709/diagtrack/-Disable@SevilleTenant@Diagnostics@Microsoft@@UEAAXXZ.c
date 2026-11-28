/*
 * XREFs of ?Disable@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801418F0
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXW4EndpointUnregistrationReason@23@@Z @ 0x1801417B8 (-DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXW4EndpointUnregistrationReason.c)
 *     ?TearDownSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180141E0C (-TearDownSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SevilleTenant::Disable(Microsoft::Diagnostics::SevilleTenant *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  __int64 v4; // rcx
  int v5; // eax
  int v6; // eax
  int v7; // eax

  v2 = (Microsoft::Diagnostics::SevilleTenant *)((char *)this + 584);
  v3 = _Mtx_lock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 584));
  if ( v3 )
    std::_Throw_C_error(v3);
  v4 = *((_QWORD *)this + 83);
  if ( v4 )
    *(_BYTE *)(v4 + 602) = 1;
  v5 = _Mtx_unlock(v2);
  if ( v5 )
    std::_Throw_C_error(v5);
  v6 = _Mtx_lock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 8));
  if ( v6 )
    std::_Throw_C_error(v6);
  Microsoft::Diagnostics::SevilleTenant::TearDownSystems(this);
  Microsoft::Diagnostics::SevilleTenant::DestroyPersistentState((__int64)this, 1u);
  *((_QWORD *)this + 12) = GetTickCount64();
  v7 = _Mtx_unlock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 8));
  if ( v7 )
    std::_Throw_C_error(v7);
}
