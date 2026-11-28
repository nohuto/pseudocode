/*
 * XREFs of ?AddUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x1800C85B8
 * Callers:
 *     ??0CUserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C7FB0 (--0CUserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x1800C8964 (-HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x1800C87F8 (-GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ?_Reserve@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800C8F30 (-_Reserve@-$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@UUserInform.c)
 */

void __fastcall Microsoft::Diagnostics::CUserManager::AddUser(
        Microsoft::Diagnostics::CUserManager *this,
        unsigned int a2,
        __int64 a3)
{
  unsigned int v3; // r9d
  const struct _TlgProvider_t *v5; // rcx
  UINT32 cData; // r10d
  struct Microsoft::Diagnostics::CUserManager::SessionInformation *Session; // rbx
  _QWORD *v8; // rcx
  unsigned int v9; // [rsp+30h] [rbp-9h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp+7h] BYREF
  unsigned int *v11; // [rsp+60h] [rbp+27h]
  UINT32 v12; // [rsp+68h] [rbp+2Fh]
  int v13; // [rsp+6Ch] [rbp+33h]
  __int64 *v14; // [rsp+70h] [rbp+37h]
  int v15; // [rsp+78h] [rbp+3Fh]
  int v16; // [rsp+7Ch] [rbp+43h]
  __int64 v17; // [rsp+B0h] [rbp+77h] BYREF

  v17 = a3;
  v9 = a2;
  v3 = a2;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v13 = 0;
    v16 = 0;
    v11 = &v9;
    v14 = &v17;
    v12 = cData;
    v15 = 8;
    TlgWrite(v5, &unk_18012A631, 0LL, 0LL, cData, (EVENT_DATA_DESCRIPTOR *)pData);
    v3 = v9;
  }
  Session = Microsoft::Diagnostics::CUserManager::GetSession(this, v3);
  if ( *((_QWORD *)Session + 2) == *((_QWORD *)Session + 3) )
    std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Reserve((char *)Session + 8);
  v8 = (_QWORD *)*((_QWORD *)Session + 2);
  if ( v8 )
    *v8 = v17;
  *((_QWORD *)Session + 2) += 8LL;
}
