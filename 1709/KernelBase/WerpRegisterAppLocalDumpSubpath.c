/*
 * XREFs of WerpRegisterAppLocalDumpSubpath @ 0x1800DE62C
 * Callers:
 *     WerRegisterAppLocalDump @ 0x1800AE3E0 (WerRegisterAppLocalDump.c)
 *     WerUnregisterAppLocalDump @ 0x1800AE430 (WerUnregisterAppLocalDump.c)
 * Callees:
 *     ?WerpInitPEBStore@@YAJXZ @ 0x180014530 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?WerpCheckOkToRegister@@YAHXZ @ 0x180014754 (-WerpCheckOkToRegister@@YAHXZ.c)
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x1800147E4 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x18001483C (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x180014880 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004A050 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     _local_unwind_1 @ 0x180087B1B (_local_unwind_1.c)
 */

__int64 __fastcall WerpRegisterAppLocalDumpSubpath(unsigned __int16 *a1)
{
  unsigned int v2; // ebx
  unsigned __int64 v4; // rax
  struct _PEB *v5; // rdi
  PVOID WerRegistrationData; // rdi
  __int64 v7; // [rsp+0h] [rbp-38h] BYREF
  __int64 *v8; // [rsp+20h] [rbp-18h]
  int v9; // [rsp+48h] [rbp+10h]

  v8 = &v7;
  v2 = -2147467259;
  if ( !(unsigned int)WerpCheckOkToRegister() )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 1903);
    return 2147947423LL;
  }
  if ( (int)WerpInitPEBStore() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 1909);
    return v2;
  }
  v4 = -1LL;
  do
    ++v4;
  while ( a1[v4] );
  if ( v4 >= 0x40 || wcsstr(a1, L"..") )
    return 2147942487LL;
  v5 = WerpCurrentPeb();
  if ( !v5 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 1932);
    local_unwind_1((__int64)v8, (__int64)&loc_1800DE715);
    return 2147500037LL;
  }
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 1938);
    local_unwind_1((__int64)v8, (__int64)&loc_1800DE755);
    return 2147500037LL;
  }
  WerRegistrationData = v5->WerRegistrationData;
  if ( !WerRegistrationData || (int)WerpValidatePebHeader((const wchar_t *)WerRegistrationData) < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid PEB entry\n", 1946);
    goto LABEL_21;
  }
  v9 = StringCchCopyW((char *)WerRegistrationData + 40, 64LL, (char *)a1);
  if ( v9 >= 0 )
  {
    v2 = 0;
LABEL_21:
    RtlReleasePebLock();
    return v2;
  }
  local_unwind_1((__int64)v8, (__int64)&loc_1800DE7A0);
  return (unsigned int)v9;
}
