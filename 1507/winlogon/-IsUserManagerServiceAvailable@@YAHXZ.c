/*
 * XREFs of ?IsUserManagerServiceAvailable@@YAHXZ @ 0x140008FB0
 * Callers:
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x140002380 (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140006C10 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAI@Z @ 0x140024FAC (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 * Callees:
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 */

_BOOL8 IsUserManagerServiceAvailable(void)
{
  SC_HANDLE v0; // rbx
  BOOL v1; // esi
  SC_HANDLE v2; // rax
  SC_HANDLE v3; // rdi
  DWORD pcbBytesNeeded; // [rsp+40h] [rbp-48h] BYREF
  BYTE Buffer[4]; // [rsp+48h] [rbp-40h] BYREF
  int v7; // [rsp+4Ch] [rbp-3Ch]

  v0 = 0LL;
  v1 = 0;
  v2 = OpenSCManagerW(0LL, L"ServicesActive", 1u);
  v3 = v2;
  if ( v2 )
  {
    v0 = OpenServiceW(v2, L"UserManager", 4u);
    if ( v0 )
    {
      if ( QueryServiceStatusEx(v0, SC_STATUS_PROCESS_INFO, Buffer, 0x24u, &pcbBytesNeeded) )
        v1 = v7 == 4;
    }
  }
  if ( v0 )
    CloseServiceHandle(v0);
  if ( v3 )
    CloseServiceHandle(v3);
  return v1;
}
