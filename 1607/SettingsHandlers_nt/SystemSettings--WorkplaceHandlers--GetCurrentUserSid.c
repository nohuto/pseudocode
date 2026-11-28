/*
 * XREFs of SystemSettings::WorkplaceHandlers::GetCurrentUserSid @ 0x1801AD334
 * Callers:
 *     ?DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXXZ @ 0x1801AC650 (-DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180055D80 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180128030 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1801AB138 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserToken @ 0x1801AD45C (SystemSettings--WorkplaceHandlers--GetCurrentUserToken.c)
 *     SystemSettings::WorkplaceHandlers::GetUserSidFromToken @ 0x1801ADF20 (SystemSettings--WorkplaceHandlers--GetUserSidFromToken.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::WorkplaceHandlers::GetCurrentUserSid(_QWORD *a1)
{
  void **v2; // rax
  int CurrentUserToken; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  HANDLE v6; // rbx
  PSID v7; // rbx
  void **v8; // rax
  signed int LastError; // eax
  HLOCAL v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  HLOCAL hMem; // [rsp+58h] [rbp+28h] BYREF
  HANDLE hObject; // [rsp+60h] [rbp+30h] BYREF
  PSID Sid; // [rsp+68h] [rbp+38h] BYREF

  Sid = 0LL;
  hMem = 0LL;
  hObject = 0LL;
  v2 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(&hObject);
  CurrentUserToken = SystemSettings::WorkplaceHandlers::GetCurrentUserToken(v2);
  v4 = CurrentUserToken;
  if ( CurrentUserToken < 0 )
  {
    v5 = 167LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)CurrentUserToken);
    goto LABEL_10;
  }
  v6 = hObject;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::operator&((__int64)&Sid);
  CurrentUserToken = SystemSettings::WorkplaceHandlers::GetUserSidFromToken(v6);
  v4 = CurrentUserToken;
  if ( CurrentUserToken < 0 )
  {
    v5 = 168LL;
    goto LABEL_5;
  }
  v7 = Sid;
  v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&hMem);
  if ( ConvertSidToStringSidW(v7, (LPWSTR *)v8) )
  {
    v10 = hMem;
    hMem = 0LL;
    *a1 = v10;
    v4 = 0;
  }
  else
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
  }
LABEL_10:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  if ( hMem )
    LocalFree(hMem);
  if ( Sid )
    LocalFree(Sid);
  return v4;
}
