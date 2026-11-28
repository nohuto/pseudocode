/*
 * XREFs of ?RemoveUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x1800C8B38
 * Callers:
 *     ?HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x1800C8964 (-HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x1800C87F8 (-GetSession@CUserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CUserManager::RemoveUser(
        Microsoft::Diagnostics::CUserManager *this,
        int a2,
        __int64 a3)
{
  __int64 v3; // rbx
  int v4; // r9d
  const struct _TlgProvider_t *v6; // rcx
  __int64 cData; // r10
  struct Microsoft::Diagnostics::CUserManager::SessionInformation *Session; // r9
  char *v9; // rcx
  char *v10; // r8
  __int64 v11; // rdx
  char *i; // rax
  char *v13; // rax
  unsigned __int64 v14; // rdx
  signed __int64 v15; // rcx
  int v16; // [rsp+30h] [rbp-19h] BYREF
  char pData[32]; // [rsp+40h] [rbp-9h] BYREF
  int *v18; // [rsp+60h] [rbp+17h]
  __int64 v19; // [rsp+68h] [rbp+1Fh]
  __int64 *v20; // [rsp+70h] [rbp+27h]
  __int64 v21; // [rsp+78h] [rbp+2Fh]
  __int64 v22; // [rsp+C0h] [rbp+77h] BYREF

  v22 = a3;
  v3 = 0LL;
  v16 = a2;
  v4 = a2;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v19 = cData;
    v18 = &v16;
    v20 = &v22;
    v21 = 8LL;
    TlgWrite(v6, &unk_18012A5EE, 0LL, 0LL, cData, (EVENT_DATA_DESCRIPTOR *)pData);
    v4 = v16;
  }
  Session = Microsoft::Diagnostics::CUserManager::GetSession(this, v4);
  v9 = (char *)*((_QWORD *)Session + 2);
  v10 = (char *)*((_QWORD *)Session + 1);
  if ( v10 != v9 )
  {
    v11 = v22;
    while ( *(_QWORD *)v10 != v22 )
    {
      v10 += 8;
      if ( v10 == v9 )
        goto LABEL_15;
    }
    if ( v10 != v9 )
    {
      for ( i = v10 + 8; i != v9; i += 8 )
      {
        if ( *(_QWORD *)i != v11 )
        {
          *(_QWORD *)v10 = *(_QWORD *)i;
          v10 += 8;
        }
      }
    }
  }
LABEL_15:
  v13 = (char *)*((_QWORD *)Session + 1);
  if ( v10 == v13 && v9 == *((char **)Session + 2) )
  {
    *((_QWORD *)Session + 2) = v13;
  }
  else if ( v10 != v9 )
  {
    v14 = (unsigned __int64)(*((_QWORD *)Session + 2) - (_QWORD)v9 + 7LL) >> 3;
    if ( (unsigned __int64)v9 > *((_QWORD *)Session + 2) )
      v14 = 0LL;
    if ( v14 )
    {
      v15 = v9 - v10;
      do
      {
        ++v3;
        *(_QWORD *)v10 = *(_QWORD *)&v10[v15];
        v10 += 8;
      }
      while ( v3 != v14 );
    }
    *((_QWORD *)Session + 2) = v10;
  }
}
