/*
 * XREFs of TaihangCore::UdxWriteLog @ 0x18022F8A4
 * Callers:
 *     ?AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z @ 0x18022DD38 (-AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z.c)
 *     ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBU32@@Z @ 0x18022E004 (-AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBU32@@Z.c)
 *     ?DeleteAll@DictUdx@TaihangCore@@QEAA_NXZ @ 0x18022E458 (-DeleteAll@DictUdx@TaihangCore@@QEAA_NXZ.c)
 *     ?LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z @ 0x18022EAD8 (-LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z.c)
 *     ?Open@DictUdx@TaihangCore@@UEAA_NPEBG@Z @ 0x18022EE40 (-Open@DictUdx@TaihangCore@@UEAA_NPEBG@Z.c)
 *     ?Save@DictUdx@TaihangCore@@UEAA_NXZ @ 0x18022F0C0 (-Save@DictUdx@TaihangCore@@UEAA_NXZ.c)
 *     TaihangCore::UdxCreateFile @ 0x18022F2D8 (TaihangCore--UdxCreateFile.c)
 *     TaihangCore::UdxOpenDictFile @ 0x18022F5A8 (TaihangCore--UdxOpenDictFile.c)
 *     TaihangCore::UdxSaveToDictFile @ 0x18022F6B8 (TaihangCore--UdxSaveToDictFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     __acrt_iob_func @ 0x18001956C (__acrt_iob_func.c)
 */

__int64 TaihangCore::UdxWriteLog(const wchar_t *a1, ...)
{
  FILE *v1; // rbx
  unsigned int v2; // edi
  PWSTR ppszPath; // [rsp+48h] [rbp-C0h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+50h] [rbp-B8h] BYREF
  wchar_t Destination[296]; // [rsp+68h] [rbp-A0h] BYREF
  va_list ArgList; // [rsp+2F0h] [rbp+1E8h] BYREF

  va_start(ArgList, a1);
  if ( SHGetKnownFolderPath(&FOLDERID_LocalAppDataLow, 0, 0LL, &ppszPath) < 0 )
    return 0LL;
  wcscpy_s(Destination, 0x105uLL, (const wchar_t *)ppszPath);
  LocalFree(ppszPath);
  wcscat_s(Destination, 0x114uLL, L"/miniim/error.log");
  v1 = _acrt_iob_func(2u);
  if ( !v1 )
    return 0LL;
  GetLocalTime(&SystemTime);
  fwprintf(
    v1,
    L"[%d-%2d-%2d %2d:%2d:%d] ",
    SystemTime.wYear,
    SystemTime.wMonth,
    SystemTime.wDay,
    SystemTime.wHour,
    SystemTime.wMinute,
    SystemTime.wSecond);
  v2 = vfwprintf(v1, a1, ArgList);
  fprintf(v1, "\n");
  if ( v1 != _acrt_iob_func(2u) )
    fclose(v1);
  return v2;
}
