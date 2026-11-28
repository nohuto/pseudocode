/*
 * XREFs of ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x1800C8504
 * Callers:
 *     ?GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z @ 0x18000B884 (-GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z.c)
 *     ??0CUserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C7FB0 (--0CUserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetLoggedInUserTokenHandle@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x1800C86AC (-GetLoggedInUserTokenHandle@CUserManager@Diagnostics@Microsoft@@QEAA-AV-$unique_any_t@V-$unique_.c)
 * Callees:
 *     <none>
 */

void **__fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(
        void **a1)
{
  void *v1; // rsi
  DWORD LastError; // ebx

  v1 = *a1;
  if ( (char *)*a1 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    LastError = GetLastError();
    CloseHandle(v1);
    SetLastError(LastError);
  }
  *a1 = 0LL;
  return a1;
}
