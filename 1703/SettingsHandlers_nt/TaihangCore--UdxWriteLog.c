/*
 * XREFs of TaihangCore::UdxWriteLog @ 0x180274364
 * Callers:
 *     ?AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z @ 0x180272568 (-AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z.c)
 *     ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBU32@@Z @ 0x180272840 (-AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBU32@@Z.c)
 *     ?DeleteAll@DictUdx@TaihangCore@@QEAA_NXZ @ 0x180272C98 (-DeleteAll@DictUdx@TaihangCore@@QEAA_NXZ.c)
 *     ?LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z @ 0x1802735A8 (-LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z.c)
 *     ?Open@DictUdx@TaihangCore@@UEAA_NPEBG@Z @ 0x1802738F0 (-Open@DictUdx@TaihangCore@@UEAA_NPEBG@Z.c)
 *     ?Save@DictUdx@TaihangCore@@UEAA_NXZ @ 0x180273B60 (-Save@DictUdx@TaihangCore@@UEAA_NXZ.c)
 *     TaihangCore::UdxCreateFile @ 0x180273D94 (TaihangCore--UdxCreateFile.c)
 *     TaihangCore::UdxOpenDictFile @ 0x180274068 (TaihangCore--UdxOpenDictFile.c)
 *     TaihangCore::UdxSaveToDictFile @ 0x180274178 (TaihangCore--UdxSaveToDictFile.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     __acrt_iob_func @ 0x18003F374 (__acrt_iob_func.c)
 *     TaihangCore::GetLocalAppDataLowFolder @ 0x1802730A4 (TaihangCore--GetLocalAppDataLowFolder.c)
 */

__int64 TaihangCore::UdxWriteLog(const wchar_t *a1, ...)
{
  FILE *v2; // rbx
  unsigned int v3; // edi
  _SYSTEMTIME SystemTime; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t Destination[296]; // [rsp+58h] [rbp-B0h] BYREF
  va_list ArgList; // [rsp+2E0h] [rbp+1D8h] BYREF

  va_start(ArgList, a1);
  if ( !TaihangCore::GetLocalAppDataLowFolder(Destination, 261) )
    return 0LL;
  wcscat_s(Destination, 0x114uLL, L"/miniim/error.log");
  v2 = _acrt_iob_func(2u);
  if ( !v2 )
    return 0LL;
  GetLocalTime(&SystemTime);
  fwprintf(
    v2,
    L"[%d-%2d-%2d %2d:%2d:%d] ",
    SystemTime.wYear,
    SystemTime.wMonth,
    SystemTime.wDay,
    SystemTime.wHour,
    SystemTime.wMinute,
    SystemTime.wSecond);
  v3 = vfwprintf(v2, a1, ArgList);
  fprintf(v2, "\n");
  if ( v2 != _acrt_iob_func(2u) )
    fclose(v2);
  return v3;
}
