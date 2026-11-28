/*
 * XREFs of ?ContainsAdministrators@TokenGroup@mslib@@QEAAJXZ @ 0x180461918
 * Callers:
 *     _anonymous_namespace_::isAdministrator @ 0x180461A84 (_anonymous_namespace_--isAdministrator.c)
 * Callees:
 *     ??1TokenGroup@mslib@@QEAA@XZ @ 0x1804618F4 (--1TokenGroup@mslib@@QEAA@XZ.c)
 */

__int64 __fastcall mslib::TokenGroup::ContainsAdministrators(mslib::TokenGroup *this)
{
  HLOCAL v2; // rax
  void *v3; // rbx
  signed int LastError; // eax
  unsigned int v5; // edi
  _TOKEN_GROUPS *pTokenInfo; // rax
  int v7; // esi
  DWORD cbSid; // [rsp+48h] [rbp+10h] BYREF
  mslib::GroupSid LocalAdminSid; // [rsp+50h] [rbp+18h] BYREF

  cbSid = 68;
  v2 = LocalAlloc(0, 0x44uLL);
  LocalAdminSid._pGroupSid = v2;
  v3 = v2;
  if ( !v2 )
  {
    SetLastError(0xEu);
LABEL_6:
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      v5 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_13;
  }
  if ( !CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, v2, &cbSid) )
  {
    LocalFree(v3);
    v3 = 0LL;
    LocalAdminSid._pGroupSid = 0LL;
  }
  if ( !v3 )
    goto LABEL_6;
  pTokenInfo = this->_pTokenInfo;
  v7 = 0;
  v5 = 1;
  if ( this->_pTokenInfo->GroupCount )
  {
    while ( !EqualSid(v3, pTokenInfo->Groups[v7].Sid) )
    {
      pTokenInfo = this->_pTokenInfo;
      if ( ++v7 >= this->_pTokenInfo->GroupCount )
        goto LABEL_13;
    }
    v5 = 0;
  }
LABEL_13:
  mslib::TokenGroup::~TokenGroup((mslib::TokenGroup *)&LocalAdminSid);
  return v5;
}
