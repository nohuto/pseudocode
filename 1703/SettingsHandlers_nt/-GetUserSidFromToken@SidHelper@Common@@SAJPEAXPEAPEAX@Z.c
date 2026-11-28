/*
 * XREFs of ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x1802914AC
 * Callers:
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x18028E294 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x18001AD34 (--_U@YAPEAX_K@Z.c)
 *     GetLastError_0 @ 0x18001BDFE (GetLastError_0.c)
 *     GetTokenInformation_0 @ 0x18001BFD6 (GetTokenInformation_0.c)
 *     GetLengthSid_0 @ 0x18001BFDC (GetLengthSid_0.c)
 *     CopySid_0 @ 0x18001BFE2 (CopySid_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180055F44 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::SidHelper::GetUserSidFromToken(HANDLE TokenHandle, void **a2)
{
  unsigned int LastError; // esi
  __int64 v5; // rdx
  unsigned int v6; // ebx
  const char *v8; // r9
  PSID *v9; // rdi
  const char *v10; // r9
  DWORD LengthSid_0; // ebp
  void *v12; // rax
  void *v13; // rbx
  const char *v14; // r9
  void *v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD TokenInformationLength; // [rsp+50h] [rbp+8h] BYREF

  LastError = 0;
  if ( !TokenHandle )
  {
    v5 = 72LL;
LABEL_3:
    v6 = -2147024809;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
      (const char *)v6);
    return v6;
  }
  if ( !a2 )
  {
    v5 = 73LL;
    goto LABEL_3;
  }
  TokenInformationLength = 0;
  if ( GetTokenInformation_0(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength) )
  {
    v6 = -2147418113;
    v5 = 76LL;
    goto LABEL_4;
  }
  if ( GetLastError_0() != 122 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x4D,
             (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
             v8);
  v9 = (PSID *)operator new[](TokenInformationLength);
  if ( v9 )
  {
    if ( GetTokenInformation_0(TokenHandle, TokenUser, v9, TokenInformationLength, &TokenInformationLength) )
    {
      LengthSid_0 = GetLengthSid_0(*v9);
      v12 = operator new[](LengthSid_0);
      v13 = v12;
      if ( v12 )
      {
        if ( CopySid_0(LengthSid_0, v12, *v9) )
        {
          v15 = v13;
          v13 = 0LL;
          *a2 = v15;
        }
        else
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x57,
                        (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
                        v14);
        }
      }
      else
      {
        LastError = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x56,
          (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
          (const char *)0x8007000ELL);
      }
      operator delete[](v13);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x51,
                    (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
                    v10);
    }
  }
  else
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x50,
      (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
      (const char *)0x8007000ELL);
  }
  operator delete[](v9);
  return LastError;
}
