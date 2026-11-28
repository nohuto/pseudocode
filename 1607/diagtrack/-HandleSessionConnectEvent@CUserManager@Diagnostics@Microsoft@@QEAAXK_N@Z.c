/*
 * XREFs of ?HandleSessionConnectEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x180099CD4
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180080F40 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     ?GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x18000A954 (-GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?SetInteractiveSessionId@CUserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18009B2E4 (-SetInteractiveSessionId@CUserManager@Diagnostics@Microsoft@@AEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CUserManager::HandleSessionConnectEvent(
        Microsoft::Diagnostics::CUserManager *this,
        unsigned int a2,
        char a3)
{
  unsigned int v4; // eax
  const GUID *v5; // r9
  struct Microsoft::Diagnostics::CUserManager::SessionInformation *Session; // rax
  unsigned int v7; // edx
  unsigned int v8; // [rsp+38h] [rbp-19h] BYREF
  Microsoft::Diagnostics::CUserManager *v9; // [rsp+40h] [rbp-11h] BYREF
  char v10; // [rsp+48h] [rbp-9h]
  __int64 v11; // [rsp+50h] [rbp-1h]
  _BYTE v12[32]; // [rsp+58h] [rbp+7h] BYREF
  unsigned int *v13; // [rsp+78h] [rbp+27h]
  int v14; // [rsp+80h] [rbp+2Fh]
  int v15; // [rsp+84h] [rbp+33h]
  char *v16; // [rsp+88h] [rbp+37h]
  int v17; // [rsp+90h] [rbp+3Fh]
  int v18; // [rsp+94h] [rbp+43h]
  char v19; // [rsp+C8h] [rbp+77h] BYREF

  v19 = a3;
  v11 = -2LL;
  v8 = a2;
  v9 = this;
  v4 = _Mtx_lock(this);
  std::_Check_C_return(v4);
  v10 = 1;
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
  {
    v13 = &v8;
    v14 = 4;
    v15 = 0;
    v16 = &v19;
    v17 = 1;
    v18 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016B80E, (LPCGUID)4, v5, 4u, (EVENT_DATA_DESCRIPTOR *)v12);
  }
  if ( v19 )
  {
    Session = Microsoft::Diagnostics::CUserManager::GetSession(this, v8);
    if ( *((_QWORD *)Session + 1) != *((_QWORD *)Session + 2) )
    {
      v7 = v8;
LABEL_10:
      Microsoft::Diagnostics::CUserManager::SetInteractiveSessionId(this, v7);
    }
  }
  else if ( v8 == *((_DWORD *)this + 46) )
  {
    v7 = -1;
    goto LABEL_10;
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v9);
}
