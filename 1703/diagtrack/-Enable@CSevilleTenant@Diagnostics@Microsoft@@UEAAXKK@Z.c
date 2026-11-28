/*
 * XREFs of ?Enable@CSevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x180163390
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800FA5EC (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x1800FC0AC (-handle_wait@wil@@YA_NPEAXK@Z.c)
 *     ?BringUpSystems@CSevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180162FB4 (-BringUpSystems@CSevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?WriteBakedInSettingsFile@CSevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180163900 (-WriteBakedInSettingsFile@CSevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CSevilleTenant::Enable(char *pv, int a2, int a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  void *v8; // rdx
  int v9; // eax

  v6 = (struct _Mtx_internal_imp_t *)(pv + 8);
  v7 = _Mtx_lock((_Mtx_t)(pv + 8));
  if ( v7 )
    std::_Throw_C_error(v7);
  *((_DWORD *)pv + 23) = a2;
  *((_DWORD *)pv + 22) = a3;
  Microsoft::Diagnostics::CSevilleTenant::BringUpSystems(pv);
  Microsoft::Diagnostics::CSevilleTenant::WriteBakedInSettingsFile((Microsoft::Diagnostics::CSevilleTenant *)pv);
  wil::details::ResetEvent(*((wil::details **)pv + 62), v8);
  SetEvent(*((HANDLE *)xmmword_18024C4C8 + 14));
  if ( !pv[608] )
    wil::handle_wait(*((wil **)pv + 62), (void *)0xFFFFFFFFLL);
  (*(void (__fastcall **)(char *))(*(_QWORD *)pv + 48LL))(pv);
  v9 = _Mtx_unlock(v6);
  if ( v9 )
    std::_Throw_C_error(v9);
}
