/*
 * XREFs of ?s_RestoreKnownLibrary@CRestoreLibrariesExecute@@CAXAEBU_GUID@@PEAUIKnownFolder@@PEBG2@Z @ 0x1802D25F8
 * Callers:
 *     ?s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z @ 0x1802D26F0 (-s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CRestoreLibrariesExecute::s_RestoreKnownLibrary(
        KNOWNFOLDERID *rfid,
        struct IKnownFolder *a2,
        WCHAR *a3,
        const unsigned __int16 *a4)
{
  const WCHAR *FileNameW; // rbx
  const WCHAR *v8; // rax
  LPVOID pv[2]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-248h] BYREF

  FileNameW = PathFindFileNameW(a4);
  v8 = PathFindFileNameW(a3);
  if ( FileNameW
    && v8
    && StrCmpICW(v8, FileNameW)
    && (int)StringCchCopyW((char *)pszPath, 260LL, (char *)a3) >= 0
    && PathRemoveFileSpecW(pszPath)
    && PathCchAppend(pszPath, 0x104uLL, FileNameW) >= 0 )
  {
    SHSetKnownFolderPath(rfid, 0, 0LL, pszPath);
  }
  if ( ((int (__fastcall *)(struct IKnownFolder *, __int64, LPVOID *))a2->lpVtbl->GetPath)(a2, 0x8000LL, pv) >= 0 )
    CoTaskMemFree(pv[0]);
}
