/*
 * XREFs of ?ContainsAdministrators@TokenGroup@mslib@@QEAAJXZ @ 0x1800B6448
 * Callers:
 *     _anonymous_namespace_::isAdministrator @ 0x1800B63FC (_anonymous_namespace_--isAdministrator.c)
 * Callees:
 *     ??1TokenGroup@mslib@@QEAA@XZ @ 0x1800B6580 (--1TokenGroup@mslib@@QEAA@XZ.c)
 */

__int64 __fastcall mslib::TokenGroup::ContainsAdministrators(mslib::TokenGroup *this)
{
  HLOCAL v2; // rax
  void *v3; // rbx
  _TOKEN_GROUPS *pTokenInfo; // rax
  int v5; // esi
  unsigned int v6; // edi
  signed int LastError; // eax
  DWORD cbSid; // [rsp+48h] [rbp+10h] BYREF
  mslib::GroupSid LocalAdminSid; // [rsp+50h] [rbp+18h] BYREF

  cbSid = 68;
  v2 = LocalAlloc(0, 0x44uLL);
  LocalAdminSid._pGroupSid = v2;
  v3 = v2;
  if ( !v2 )
  {
    SetLastError(0xEu);
LABEL_12:
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      v6 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_10;
  }
  if ( !CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, v2, &cbSid) )
  {
    LocalFree(v3);
    v3 = 0LL;
    LocalAdminSid._pGroupSid = 0LL;
  }
  if ( !v3 )
    goto LABEL_12;
  pTokenInfo = this->_pTokenInfo;
  v5 = 0;
  v6 = 1;
  if ( this->_pTokenInfo->GroupCount )
  {
    while ( !EqualSid(v3, pTokenInfo->Groups[v5].Sid) )
    {
      pTokenInfo = this->_pTokenInfo;
      if ( ++v5 >= this->_pTokenInfo->GroupCount )
        goto LABEL_10;
    }
    v6 = 0;
  }
LABEL_10:
  mslib::TokenGroup::~TokenGroup((SP<unsigned char,SP_HLOCAL<unsigned char> > *)&LocalAdminSid);
  return v6;
}
