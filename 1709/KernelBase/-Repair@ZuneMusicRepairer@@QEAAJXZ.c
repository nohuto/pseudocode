/*
 * XREFs of ?Repair@ZuneMusicRepairer@@QEAAJXZ @ 0x1800D9C14
 * Callers:
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800D9D90 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 * Callees:
 *     FreeLibrary @ 0x180026CA0 (FreeLibrary.c)
 *     GetProcAddress @ 0x18002B470 (GetProcAddress.c)
 *     LoadLibraryExW @ 0x180042B80 (LoadLibraryExW.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180058690 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ZuneMusicRepairer::Repair(ZuneMusicRepairer *this)
{
  HMODULE v2; // rbx
  HMODULE Library; // rax
  const char *v4; // r9
  FARPROC RepairPackageFileAcls; // rax
  __int64 v6; // rdx
  int v7; // eax
  unsigned int LastError; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0LL;
  Library = LoadLibraryExW(L"AppxDeploymentClient.dll", 0LL, 0);
  if ( !Library )
  {
    v6 = 947LL;
    goto LABEL_8;
  }
  v2 = Library;
  RepairPackageFileAcls = GetProcAddress(Library, "RepairPackageFileAcls");
  if ( !RepairPackageFileAcls )
  {
    v6 = 951LL;
LABEL_8:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v6,
                  (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
                  v4);
    goto LABEL_9;
  }
  v7 = ((__int64 (__fastcall *)(_QWORD, const wchar_t *))RepairPackageFileAcls)(*(_QWORD *)this, L"gnsdk_fp.dll");
  LastError = v7;
  if ( v7 >= 0 )
    LastError = 0;
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x3B9,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)v7);
LABEL_9:
  if ( v2 )
    FreeLibrary(v2);
  return LastError;
}
