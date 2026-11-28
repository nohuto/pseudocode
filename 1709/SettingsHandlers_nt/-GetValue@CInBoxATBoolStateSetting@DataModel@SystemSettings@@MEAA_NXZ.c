/*
 * XREFs of ?GetValue@CInBoxATBoolStateSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x18007F1B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureInitialized@CInBoxATBoolStateSetting@DataModel@SystemSettings@@IEAAXXZ @ 0x18007FF18 (-_EnsureInitialized@CInBoxATBoolStateSetting@DataModel@SystemSettings@@IEAAXXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CInBoxATBoolStateSetting::GetValue(
        SystemSettings::DataModel::CInBoxATBoolStateSetting *this)
{
  SystemSettings::DataModel::CInBoxATBoolStateSetting::_EnsureInitialized(this);
  (*(void (__fastcall **)(SystemSettings::DataModel::CInBoxATBoolStateSetting *, char *))(*(_QWORD *)this + 264LL))(
    this,
    (char *)this + 248);
  return *((_BYTE *)this + 248);
}
