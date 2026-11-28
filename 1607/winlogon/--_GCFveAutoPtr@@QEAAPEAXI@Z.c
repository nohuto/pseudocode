/*
 * XREFs of ??_GCFveAutoPtr@@QEAAPEAXI@Z @ 0x14004290C
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140019840 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     LockAndRebootDevice @ 0x1400636CC (LockAndRebootDevice.c)
 * Callees:
 *     ?Free@CFveAutoPtr@@AEAAXXZ @ 0x14006924C (-Free@CFveAutoPtr@@AEAAXXZ.c)
 */

CFveAutoPtr *__fastcall CFveAutoPtr::`scalar deleting destructor'(CFveAutoPtr *this)
{
  CFveAutoPtr::Free(this);
  return this;
}
