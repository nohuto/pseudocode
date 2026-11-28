/*
 * XREFs of ?HandleSessionConnectEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x1800E9FB0
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x1800771F0 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?SetInteractiveSessionId@CUserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18003FD20 (-SetInteractiveSessionId@CUserManager@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ?GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x18003FEC8 (-GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CUserManager::HandleSessionConnectEvent(
        Microsoft::Diagnostics::CUserManager *this,
        unsigned int a2,
        char a3)
{
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *cData; // r9
  struct Microsoft::Diagnostics::CUserManager::SessionInformation *Session; // rax
  unsigned int v8; // edx
  int v9; // eax
  unsigned int v10; // [rsp+38h] [rbp-29h] BYREF
  _Mtx_t v11; // [rsp+40h] [rbp-21h] BYREF
  char v12; // [rsp+48h] [rbp-19h]
  __int64 v13; // [rsp+50h] [rbp-11h]
  _BYTE v14[32]; // [rsp+58h] [rbp-9h] BYREF
  unsigned int *v15; // [rsp+78h] [rbp+17h]
  int v16; // [rsp+80h] [rbp+1Fh]
  int v17; // [rsp+84h] [rbp+23h]
  char *v18; // [rsp+88h] [rbp+27h]
  int v19; // [rsp+90h] [rbp+2Fh]
  int v20; // [rsp+94h] [rbp+33h]
  char v21; // [rsp+D8h] [rbp+77h] BYREF

  v21 = a3;
  v13 = -2LL;
  v10 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v11, this);
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v15 = &v10;
    v16 = (int)cData;
    v17 = 0;
    v18 = &v21;
    v19 = 1;
    v20 = 0;
    TlgWrite(v4, &unk_1801C9AE1, v5, cData, (UINT32)cData, (EVENT_DATA_DESCRIPTOR *)v14);
  }
  if ( v21 )
  {
    Session = Microsoft::Diagnostics::CUserManager::GetSession(this, v10);
    if ( *((_QWORD *)Session + 1) == *((_QWORD *)Session + 2) )
      goto LABEL_10;
    v8 = v10;
  }
  else
  {
    if ( v10 != *((_DWORD *)this + 46) )
      goto LABEL_10;
    v8 = -1;
  }
  Microsoft::Diagnostics::CUserManager::SetInteractiveSessionId(this, v8);
LABEL_10:
  if ( v12 )
  {
    v9 = _Mtx_unlock(v11);
    if ( v9 )
      std::_Throw_C_error(v9);
  }
}
