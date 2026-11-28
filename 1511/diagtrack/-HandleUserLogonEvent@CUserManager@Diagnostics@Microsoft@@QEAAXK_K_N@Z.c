/*
 * XREFs of ?HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x1800C8964
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180002480 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?HandleSessionConnectEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x1800C8870 (-HandleSessionConnectEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_N@Z.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?AddUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x1800C85B8 (-AddUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?RemoveUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x1800C8B38 (-RemoveUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CUserManager::HandleUserLogonEvent(
        _RTL_CRITICAL_SECTION *this,
        unsigned int a2,
        unsigned __int64 a3,
        char a4)
{
  const struct _TlgProvider_t *v5; // rcx
  unsigned int v6; // [rsp+30h] [rbp-49h] BYREF
  unsigned __int64 v7; // [rsp+38h] [rbp-41h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+40h] [rbp-39h] BYREF
  char v9; // [rsp+48h] [rbp-31h]
  __int64 v10; // [rsp+50h] [rbp-29h]
  _BYTE pData[32]; // [rsp+60h] [rbp-19h] BYREF
  unsigned int *v12; // [rsp+80h] [rbp+7h]
  int v13; // [rsp+88h] [rbp+Fh]
  int v14; // [rsp+8Ch] [rbp+13h]
  unsigned __int64 *v15; // [rsp+90h] [rbp+17h]
  int v16; // [rsp+98h] [rbp+1Fh]
  int v17; // [rsp+9Ch] [rbp+23h]
  char *v18; // [rsp+A0h] [rbp+27h]
  int v19; // [rsp+A8h] [rbp+2Fh]
  int v20; // [rsp+ACh] [rbp+33h]
  char v21; // [rsp+F8h] [rbp+7Fh] BYREF

  v21 = a4;
  v10 = -2LL;
  v6 = a2;
  v7 = a3;
  v8 = this;
  EnterCriticalSection(this);
  v9 = 1;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v12 = &v6;
    v13 = 4;
    v14 = 0;
    v15 = &v7;
    v16 = 8;
    v17 = 0;
    v18 = &v21;
    v19 = 1;
    v20 = 0;
    TlgWrite(v5, &unk_18012A6BB, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( v21 )
    Microsoft::Diagnostics::CUserManager::AddUser((Microsoft::Diagnostics::CUserManager *)this, v6, v7);
  else
    Microsoft::Diagnostics::CUserManager::RemoveUser((Microsoft::Diagnostics::CUserManager *)this, v6, v7);
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v8);
}
