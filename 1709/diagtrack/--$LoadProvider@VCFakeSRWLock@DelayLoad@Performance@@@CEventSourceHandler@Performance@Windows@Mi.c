/*
 * XREFs of ??$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAJPEBDKAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1801AC9BC
 * Callers:
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1801ACB40 (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002E610 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??B?$CDelayLoadedImport@P6AKPEAG@ZVCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAP6AKPEAG@ZXZ @ 0x1801ADC14 (--B-$CDelayLoadedImport@P6AKPEAG@ZVCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@Q.c)
 *     ?WriteManifestFile@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAJPEBGPEBDK@Z @ 0x1801AFAC8 (-WriteManifestFile@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAJPEBGPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
signed int __fastcall Microsoft::Windows::Performance::CEventSourceHandler::LoadProvider<Performance::DelayLoad::CFakeSRWLock>(
        __int64 a1,
        const char *a2,
        unsigned int a3,
        __int64 a4)
{
  DWORD TempPathW; // eax
  signed int result; // eax
  Microsoft::Windows::Performance::CEventSourceHandler *v9; // rcx
  __int64 (__fastcall *v10)(WCHAR *); // rax
  int v11; // eax
  unsigned int v12; // ebx
  _QWORD v13[3]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C8h]
  __int64 v15; // [rsp+48h] [rbp-C0h]
  WCHAR *v16; // [rsp+50h] [rbp-B8h]
  WCHAR TempFileName[264]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR Buffer[264]; // [rsp+268h] [rbp+160h] BYREF

  v15 = -2LL;
  TempPathW = GetTempPathW(0x104u, Buffer);
  if ( TempPathW && TempPathW + 1 <= 0x104
    || (result = StringCchCopyW((unsigned __int16 *)Buffer, 0x104uLL, (size_t *)L"."), result >= 0) )
  {
    if ( GetTempFileNameW(Buffer, L"xpf", 0, TempFileName) || GetTempFileNameW(L".", L"xpf", 0, TempFileName) )
    {
      result = Microsoft::Windows::Performance::CEventSourceHandler::WriteManifestFile(
                 v9,
                 (const unsigned __int16 *)TempFileName,
                 a2,
                 a3);
      if ( result >= 0 )
      {
        v16 = TempFileName;
        v13[0] = a4;
        v13[1] = "TdhLoadManifest";
        v13[2] = 0LL;
        LOBYTE(v14) = 0;
        if ( Performance::DelayLoad::CDelayLoadedImport<unsigned long (*)(unsigned short *),Performance::DelayLoad::CFakeSRWLock>::operator unsigned long (*)(unsigned short *)(v13)
          && (v10 = (__int64 (__fastcall *)(WCHAR *))Performance::DelayLoad::CDelayLoadedImport<unsigned long (*)(unsigned short *),Performance::DelayLoad::CFakeSRWLock>::operator unsigned long (*)(unsigned short *)(v13),
              v11 = v10(TempFileName),
              (v12 = v11) != 0) )
        {
          if ( v11 > 0 )
            v12 = (unsigned __int16)v11 | 0x80070000;
        }
        else
        {
          v12 = 0;
        }
        DeleteFileW(TempFileName);
        return v12;
      }
    }
    else
    {
      result = GetLastError();
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
    }
  }
  return result;
}
