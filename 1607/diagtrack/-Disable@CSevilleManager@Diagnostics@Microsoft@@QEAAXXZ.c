/*
 * XREFs of ?Disable@CSevilleManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B0A48
 * Callers:
 *     _lambda_e6e0749fda21d6095662512a312ac3fe_::operator() @ 0x1800AB2A0 (_lambda_e6e0749fda21d6095662512a312ac3fe_--operator().c)
 * Callees:
 *     ?DestroyPersistentState@CSevilleManager@Diagnostics@Microsoft@@AEAAXW4EndpointUnregistrationReason@23@@Z @ 0x18000A0A8 (-DestroyPersistentState@CSevilleManager@Diagnostics@Microsoft@@AEAAXW4EndpointUnregistrationReas.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?TearDownSystems@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B0EC4 (-TearDownSystems@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CSevilleManager::Disable(Microsoft::Diagnostics::CSevilleManager *this)
{
  unsigned int v2; // eax
  __int64 v3; // rcx
  unsigned int v4; // eax

  v2 = _Mtx_lock(this);
  std::_Check_C_return(v2);
  Microsoft::Diagnostics::CSevilleManager::TearDownSystems(this);
  Microsoft::Diagnostics::CSevilleManager::DestroyPersistentState(v3, 1);
  v4 = _Mtx_unlock(this);
  std::_Check_C_return(v4);
}
