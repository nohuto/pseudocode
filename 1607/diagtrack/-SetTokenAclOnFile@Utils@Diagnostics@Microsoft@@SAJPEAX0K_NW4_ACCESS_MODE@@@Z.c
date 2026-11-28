/*
 * XREFs of ?SetTokenAclOnFile@Utils@Diagnostics@Microsoft@@SAJPEAX0K_NW4_ACCESS_MODE@@@Z @ 0x1800DE290
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_a28eb8beaba7b1fbe2c69df22b6bcc62_@@@details@wil@@QEAA@XZ @ 0x1800DAAD4 (--1-$ScopeExitFn@V_lambda_a28eb8beaba7b1fbe2c69df22b6bcc62_@@@details@wil@@QEAA@XZ.c)
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DC61C (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$make_unique@$$BY0A@E@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180043260 (--$make_unique@$$BY0A@E@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x18004468C (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     memset @ 0x18005187C (memset.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18007B698 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??4?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007BF90 (--4-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::SetTokenAclOnFile(
        HANDLE TokenHandle,
        HANDLE handle,
        __int64 a3,
        char a4,
        enum _ACCESS_MODE a5)
{
  PSECURITY_DESCRIPTOR *ppSecurityDescriptor; // rax
  DWORD SecurityInfo; // eax
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  void **v12; // rax
  LPWCH *v13; // rbx
  const char *v14; // r9
  unsigned int LastError; // edi
  DWORD v16; // eax
  unsigned int v17; // edi
  DWORD v18; // eax
  unsigned int v19; // edi
  void *v20; // [rsp+40h] [rbp-78h] BYREF
  PACL NewAcl; // [rsp+48h] [rbp-70h] BYREF
  LPVOID TokenInformation; // [rsp+50h] [rbp-68h] BYREF
  PACL OldAcl; // [rsp+58h] [rbp-60h] BYREF
  void *Block; // [rsp+60h] [rbp-58h] BYREF
  _EXPLICIT_ACCESS_W pListOfExplicitEntries; // [rsp+68h] [rbp-50h] BYREF
  __int64 v26; // [rsp+98h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  DWORD ReturnLength; // [rsp+D8h] [rbp+20h] BYREF

  LOBYTE(ReturnLength) = a4;
  v26 = -2LL;
  try
  {
    v20 = 0LL;
    OldAcl = 0LL;
    ppSecurityDescriptor = (PSECURITY_DESCRIPTOR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::operator&((__int64)&v20);
    SecurityInfo = GetSecurityInfo(handle, SE_FILE_OBJECT, 4u, 0LL, 0LL, &OldAcl, 0LL, ppSecurityDescriptor);
    if ( SecurityInfo )
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x15C0,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
             (const char *)SecurityInfo);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&v20);
      result = v9;
    }
    else
    {
      ReturnLength = 0;
      TokenInformation = 0LL;
      if ( GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &ReturnLength) || GetLastError() == 122 )
      {
        v12 = (void **)std::make_unique<unsigned char [0]>(&Block, ReturnLength);
        std::unique_ptr<unsigned char [0]>::operator=(&TokenInformation, v12);
        if ( Block )
          operator delete(Block);
        v13 = (LPWCH *)TokenInformation;
        if ( GetTokenInformation(TokenHandle, TokenUser, TokenInformation, ReturnLength, &ReturnLength) )
        {
          memset(&pListOfExplicitEntries.grfAccessMode, 0, 0x2CuLL);
          pListOfExplicitEntries.grfAccessPermissions = 0x10000000;
          pListOfExplicitEntries.grfAccessMode = REVOKE_ACCESS;
          pListOfExplicitEntries.grfInheritance = 3;
          pListOfExplicitEntries.Trustee.pMultipleTrustee = 0LL;
          *(_QWORD *)&pListOfExplicitEntries.Trustee.MultipleTrusteeOperation = 0LL;
          pListOfExplicitEntries.Trustee.TrusteeType = TRUSTEE_IS_USER;
          pListOfExplicitEntries.Trustee.ptstrName = *v13;
          NewAcl = 0LL;
          v16 = SetEntriesInAclW(1u, &pListOfExplicitEntries, OldAcl, &NewAcl);
          if ( v16 )
          {
            v17 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x15E5,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                    (const char *)v16);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>((void **)&NewAcl);
            operator delete(v13);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&v20);
            result = v17;
          }
          else
          {
            v18 = SetSecurityInfo(handle, SE_FILE_OBJECT, 4u, 0LL, 0LL, NewAcl, 0LL);
            if ( v18 )
            {
              v19 = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0x15E8,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                      (const char *)v18);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>((void **)&NewAcl);
              operator delete(v13);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&v20);
              result = v19;
            }
            else
            {
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>((void **)&NewAcl);
              operator delete(v13);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&v20);
              result = 0LL;
            }
          }
        }
        else
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x15CF,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                        v14);
          if ( v13 )
            operator delete(v13);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&v20);
          result = LastError;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x15CA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)0x80004005LL);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&v20);
        result = 2147500037LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x15EC,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                           v10);
  }
  return result;
}
