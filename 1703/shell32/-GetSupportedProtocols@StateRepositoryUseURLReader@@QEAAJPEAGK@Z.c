/*
 * XREFs of ?GetSupportedProtocols@StateRepositoryUseURLReader@@QEAAJPEAGK@Z @ 0x1801F864C
 * Callers:
 *     _lambda_28c2923c94f11aa33bc21656dd1ed122_::operator() @ 0x1801F4078 (_lambda_28c2923c94f11aa33bc21656dd1ed122_--operator().c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?QueryStateRepositoryForUseURL@StateRepositoryUseURLReader@@AEAAJPEA_N@Z @ 0x1801F89E4 (-QueryStateRepositoryForUseURL@StateRepositoryUseURLReader@@AEAAJPEA_N@Z.c)
 */

__int64 __fastcall StateRepositoryUseURLReader::GetSupportedProtocols(
        StateRepositoryUseURLReader *this,
        char *a2,
        unsigned int a3)
{
  __int64 v4; // rsi
  int StateRepositoryForUseURL; // eax
  unsigned int v6; // edi
  int v8; // edi
  __int64 v9; // rcx
  signed __int64 v10; // r8
  unsigned __int16 v11; // ax
  bool v12[8]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = a3;
  v12[0] = 0;
  StateRepositoryForUseURL = StateRepositoryUseURLReader::QueryStateRepositoryForUseURL(this, v12);
  v6 = StateRepositoryForUseURL;
  if ( StateRepositoryForUseURL < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xA4,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
      (const char *)(unsigned int)StateRepositoryForUseURL);
    return v6;
  }
  if ( !v12[0] )
    return 0LL;
  v8 = 0;
  v9 = v4;
  if ( (unsigned __int64)(v4 - 1) > 0x7FFFFFFE )
    v8 = -2147024809;
  if ( v8 < 0 )
  {
    if ( !(_DWORD)v4 )
      goto LABEL_17;
  }
  else
  {
    v8 = 0;
    if ( !(_DWORD)v4 )
      goto LABEL_14;
    v10 = (char *)L"http:https:file:" - a2;
    while ( 2147483646 - v4 + v9 )
    {
      v11 = *(_WORD *)&a2[v10];
      if ( !v11 )
        break;
      *(_WORD *)a2 = v11;
      a2 += 2;
      if ( !--v9 )
        goto LABEL_14;
    }
    if ( !v9 )
    {
LABEL_14:
      a2 -= 2;
      v8 = -2147024774;
    }
  }
  *(_WORD *)a2 = 0;
LABEL_17:
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xA8,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  return 0LL;
}
