/*
 * XREFs of ?ContainsAdministrators@TokenGroup@mslib@@QEAAJXZ @ 0x180185C38
 * Callers:
 *     _anonymous_namespace_::isAdministrator @ 0x180185BE8 (_anonymous_namespace_--isAdministrator.c)
 * Callees:
 *     ??1TokenGroup@mslib@@QEAA@XZ @ 0x180047820 (--1TokenGroup@mslib@@QEAA@XZ.c)
 */

__int64 __fastcall mslib::TokenGroup::ContainsAdministrators(mslib::TokenGroup *this)
{
  HLOCAL v2; // rax
  void *v3; // rbx
  _DWORD *v4; // rax
  int v5; // esi
  unsigned int v6; // edi
  signed int LastError; // eax
  DWORD cbSid; // [rsp+48h] [rbp+10h] BYREF
  void *v10; // [rsp+50h] [rbp+18h] BYREF

  cbSid = 68;
  v2 = LocalAlloc(0, 0x44uLL);
  v10 = v2;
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
    v10 = 0LL;
  }
  if ( !v3 )
    goto LABEL_12;
  v4 = *(_DWORD **)this;
  v5 = 0;
  v6 = 1;
  if ( **(_DWORD **)this )
  {
    while ( !EqualSid(v3, *(PSID *)&v4[4 * v5 + 2]) )
    {
      v4 = *(_DWORD **)this;
      if ( (unsigned int)++v5 >= **(_DWORD **)this )
        goto LABEL_10;
    }
    v6 = 0;
  }
LABEL_10:
  mslib::TokenGroup::~TokenGroup(&v10);
  return v6;
}
