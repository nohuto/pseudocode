/*
 * XREFs of ?Enable@CSevilleManager@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x1800B0AB0
 * Callers:
 *     _lambda_faad489358d35961a4adc7ca4e940280_::operator() @ 0x1800AB480 (_lambda_faad489358d35961a4adc7ca4e940280_--operator().c)
 * Callees:
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x18000FA08 (-handle_wait@wil@@YA_NPEAXK@Z.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800ADC60 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?BringUpSystems@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B07AC (-BringUpSystems@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FlushToRegistry@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B0B70 (-FlushToRegistry@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?WriteBakedInSettingsFile@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B1008 (-WriteBakedInSettingsFile@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CSevilleManager::Enable(PVOID pv, int a2, int a3)
{
  unsigned int v6; // eax
  Microsoft::Diagnostics::CSevilleManager *v7; // rcx
  void *v8; // rdx
  unsigned int v9; // eax

  v6 = _Mtx_lock((_Mtx_t)pv);
  std::_Check_C_return(v6);
  *((_DWORD *)pv + 21) = a2;
  *((_DWORD *)pv + 20) = a3;
  Microsoft::Diagnostics::CSevilleManager::BringUpSystems((char *)pv);
  Microsoft::Diagnostics::CSevilleManager::WriteBakedInSettingsFile(v7);
  wil::details::ResetEvent(*((wil::details **)pv + 50), v8);
  SetEvent(*((HANDLE *)qword_1801CEFA8 + 13));
  if ( !*((_BYTE *)pv + 512) )
    wil::handle_wait(*((wil **)pv + 50), (void *)0xFFFFFFFFLL);
  Microsoft::Diagnostics::CSevilleManager::FlushToRegistry((Microsoft::Diagnostics::CSevilleManager *)pv);
  v9 = _Mtx_unlock((_Mtx_t)pv);
  std::_Check_C_return(v9);
}
