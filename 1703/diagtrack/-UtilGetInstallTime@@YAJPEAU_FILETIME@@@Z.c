/*
 * XREFs of ?UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z @ 0x1801679FC
 * Callers:
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801657E8 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x180163BD4 (WPP_SF_D.c)
 *     ?UtilRegGetBINARY@@YAJPEAUHKEY__@@PEBG1PEAEPEAKH@Z @ 0x18016713C (-UtilRegGetBINARY@@YAJPEAUHKEY__@@PEBG1PEAEPEAKH@Z.c)
 *     ?UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEBG1_KPEAHH@Z @ 0x1801671E4 (-UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEBG1_KPEAHH@Z.c)
 */

__int64 __fastcall UtilGetInstallTime(__int64 *lpFileTime, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 QWORD; // rax
  HKEY v6; // rcx
  __int64 v7; // r9
  unsigned int BINARY; // ebx
  const unsigned __int16 *v10; // rdx
  HKEY v11; // rcx
  const unsigned __int16 *v12; // r8
  signed int LastError; // eax
  DWORD v14; // [rsp+28h] [rbp-30h]
  DWORD v15; // [rsp+28h] [rbp-30h]
  int v16; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v17; // [rsp+34h] [rbp-24h] BYREF
  SYSTEMTIME SystemTime; // [rsp+38h] [rbp-20h] BYREF

  v17 = 16;
  *(_QWORD *)&SystemTime.wYear = 0LL;
  *(_QWORD *)&SystemTime.wHour = 0LL;
  QWORD = UtilRegGetQWORD(
            (HKEY)lpFileTime,
            (const WCHAR *)L"Software\\Microsoft\\WindowsUpdate\\Orchestrator\\Installation\\Target",
            (const WCHAR *)L"UpdateTimestamp",
            a4,
            &v16,
            v14);
  if ( !v16
    || (QWORD = UtilRegGetQWORD(
                  v6,
                  (const WCHAR *)L"Software\\Microsoft\\Shell\\OOBE",
                  (const WCHAR *)L"OobeCompleteTime",
                  v7,
                  &v16,
                  v15),
        !v16) )
  {
    *lpFileTime = QWORD;
    return 0;
  }
  BINARY = UtilRegGetBINARY(v11, v10, v12, (unsigned __int8 *)&SystemTime, &v17);
  if ( (BINARY & 0x80000000) != 0 )
    return BINARY;
  if ( SystemTimeToFileTime(&SystemTime, (LPFILETIME)lpFileTime) )
    return 0;
  LastError = GetLastError();
  BINARY = LastError;
  if ( LastError > 0 )
    BINARY = (unsigned __int16)LastError | 0x80070000;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 194LL, &WPP_cba1ae0e6de53488c7a986659b42cc64_Traceguids, BINARY);
  return BINARY;
}
