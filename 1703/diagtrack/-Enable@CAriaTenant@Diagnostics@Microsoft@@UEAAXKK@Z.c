/*
 * XREFs of ?Enable@CAriaTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x180161E50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?BringUpSystems@CAriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180161C68 (-BringUpSystems@CAriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CAriaTenant::Enable(Microsoft::Diagnostics::CAriaTenant *this, int a2, int a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  int v8; // eax

  v6 = (Microsoft::Diagnostics::CAriaTenant *)((char *)this + 8);
  v7 = _Mtx_lock((Microsoft::Diagnostics::CAriaTenant *)((char *)this + 8));
  if ( v7 )
    std::_Throw_C_error(v7);
  *((_DWORD *)this + 23) = a2;
  *((_DWORD *)this + 22) = a3;
  Microsoft::Diagnostics::CAriaTenant::BringUpSystems(this);
  (*(void (__fastcall **)(Microsoft::Diagnostics::CAriaTenant *))(*(_QWORD *)this + 48LL))(this);
  v8 = _Mtx_unlock(v6);
  if ( v8 )
    std::_Throw_C_error(v8);
}
