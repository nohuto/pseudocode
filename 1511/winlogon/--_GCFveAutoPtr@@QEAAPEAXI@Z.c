/*
 * XREFs of ??_GCFveAutoPtr@@QEAAPEAXI@Z @ 0x14003EF5C
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140005DE0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     sub_140051644 @ 0x140051644 (sub_140051644.c)
 * Callees:
 *     ?Free@CFveAutoPtr@@AEAAXXZ @ 0x140057070 (-Free@CFveAutoPtr@@AEAAXXZ.c)
 */

CFveAutoPtr *__fastcall CFveAutoPtr::`scalar deleting destructor'(CFveAutoPtr *this)
{
  CFveAutoPtr::Free(this);
  return this;
}
