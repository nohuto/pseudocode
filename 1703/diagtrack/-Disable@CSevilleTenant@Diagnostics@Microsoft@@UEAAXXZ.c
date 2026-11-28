/*
 * XREFs of ?Disable@CSevilleTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180163320
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyPersistentState@CSevilleTenant@Diagnostics@Microsoft@@AEAAXW4EndpointUnregistrationReason@23@@Z @ 0x18005EF48 (-DestroyPersistentState@CSevilleTenant@Diagnostics@Microsoft@@AEAAXW4EndpointUnregistrationReaso.c)
 *     ?TearDownSystems@CSevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801638C4 (-TearDownSystems@CSevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSevilleTenant::Disable(Microsoft::Diagnostics::CSevilleTenant *this)
{
  int v2; // eax
  int v3; // eax

  v2 = _Mtx_lock((Microsoft::Diagnostics::CSevilleTenant *)((char *)this + 8));
  if ( v2 )
    std::_Throw_C_error(v2);
  Microsoft::Diagnostics::CSevilleTenant::TearDownSystems(this);
  Microsoft::Diagnostics::CSevilleTenant::DestroyPersistentState((__int64)this, 1);
  *((_QWORD *)this + 12) = GetTickCount64();
  v3 = _Mtx_unlock((Microsoft::Diagnostics::CSevilleTenant *)((char *)this + 8));
  if ( v3 )
    std::_Throw_C_error(v3);
}
