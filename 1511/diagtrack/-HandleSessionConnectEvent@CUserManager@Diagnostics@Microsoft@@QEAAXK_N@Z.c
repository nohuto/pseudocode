/*
 * XREFs of ?HandleSessionConnectEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x1800C8870
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180002480 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x1800C8964 (-HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CUserManager::HandleSessionConnectEvent(
        _RTL_CRITICAL_SECTION *this,
        unsigned int a2,
        bool a3)
{
  const struct _TlgProvider_t *v4; // rcx
  UINT32 cData; // r9d
  bool v6; // [rsp+38h] [rbp-29h] BYREF
  unsigned int v7; // [rsp+40h] [rbp-21h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+48h] [rbp-19h] BYREF
  char v9; // [rsp+50h] [rbp-11h]
  __int64 v10; // [rsp+58h] [rbp-9h]
  _BYTE v11[32]; // [rsp+68h] [rbp+7h] BYREF
  unsigned int *v12; // [rsp+88h] [rbp+27h]
  UINT32 v13; // [rsp+90h] [rbp+2Fh]
  int v14; // [rsp+94h] [rbp+33h]
  bool *v15; // [rsp+98h] [rbp+37h]
  int v16; // [rsp+A0h] [rbp+3Fh]
  int v17; // [rsp+A4h] [rbp+43h]

  v10 = -2LL;
  v7 = a2;
  v6 = a3;
  v8 = this;
  EnterCriticalSection(this);
  v9 = 1;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v12 = &v7;
    v13 = cData;
    v14 = 0;
    v15 = &v6;
    v16 = 1;
    v17 = 0;
    TlgWrite(v4, &unk_18012A671, 0LL, 0LL, cData, (EVENT_DATA_DESCRIPTOR *)v11);
  }
  Microsoft::Diagnostics::CUserManager::HandleUserLogonEvent((Microsoft::Diagnostics::CUserManager *)this, v7, 0LL, v6);
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v8);
}
