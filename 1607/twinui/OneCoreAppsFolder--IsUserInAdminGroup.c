/*
 * XREFs of OneCoreAppsFolder::IsUserInAdminGroup @ 0x1803EC558
 * Callers:
 *     ?SetShellMetaProperties@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@PEAUITileDataLayerProvider@@AEAVTDLTileInfoHelper@TileDataLayerItemWrappers@@@Z @ 0x180159908 (-SetShellMetaProperties@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@PEAUITileDataLayerProvider@@AE.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x1800264A4 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180152850 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801901FC (--1-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x180190250 (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall OneCoreAppsFolder::IsUserInAdminGroup(char *a1)
{
  unsigned int v1; // edi
  HANDLE *v3; // rax
  const char *v4; // r9
  __int64 v5; // rdx
  HANDLE v6; // rbx
  void *v7; // rax
  DWORD LastError; // eax
  unsigned int v9; // eax
  const char *v10; // r9
  char v11; // al
  BOOL IsMember; // [rsp+38h] [rbp-39h] BYREF
  HANDLE CurrentProcess; // [rsp+40h] [rbp-31h] BYREF
  DWORD cbSid; // [rsp+48h] [rbp-29h] BYREF
  HANDLE TokenHandle; // [rsp+50h] [rbp-21h] BYREF
  HANDLE ProcessHandle[2]; // [rsp+58h] [rbp-19h] BYREF
  _BYTE pSid[80]; // [rsp+68h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v1 = 0;
  *a1 = 0;
  CurrentProcess = GetCurrentProcess();
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
    ProcessHandle,
    &CurrentProcess);
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&TokenHandle);
  v3 = (HANDLE *)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&((__int64)&TokenHandle);
  if ( OpenProcessToken(ProcessHandle[0], 8u, v3) )
  {
    cbSid = 68;
    if ( !CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, pSid, &cbSid) )
    {
      v5 = 262LL;
      goto LABEL_7;
    }
    IsMember = 0;
    if ( !CheckTokenMembership(0LL, pSid, &IsMember) )
    {
      v5 = 265LL;
      goto LABEL_7;
    }
    if ( IsMember )
      goto LABEL_19;
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&CurrentProcess);
    v6 = TokenHandle;
    v7 = (void *)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&((__int64)&CurrentProcess);
    if ( !GetTokenInformation(v6, TokenLinkedToken, v7, 8u, &cbSid) )
    {
      LastError = GetLastError();
      if ( ((LastError - 1312) & 0xFFFFFFFD) != 0 )
      {
        if ( !LastError )
        {
LABEL_17:
          wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&CurrentProcess);
          goto LABEL_21;
        }
        v9 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x115,
               (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
               (const char *)LastError);
LABEL_16:
        v1 = v9;
        goto LABEL_17;
      }
    }
    if ( (char *)CurrentProcess - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL
      && !CheckTokenMembership(CurrentProcess, pSid, &IsMember) )
    {
      v9 = wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x11B,
             (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
             v10);
      goto LABEL_16;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&CurrentProcess);
    v11 = 0;
    if ( IsMember )
LABEL_19:
      v11 = 1;
    *a1 = v11;
    goto LABEL_21;
  }
  v5 = 258LL;
LABEL_7:
  v1 = wil::details::in1diag3::Return_GetLastError(
         retaddr,
         (void *)v5,
         (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
         v4);
LABEL_21:
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&TokenHandle);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(ProcessHandle);
  return v1;
}
