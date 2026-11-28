/*
 * XREFs of ??$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAJPEBDKAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1800DD7D8
 * Callers:
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1800DD958 (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002AB4C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?AtlHresultFromLastError@ATL@@YAJXZ @ 0x1800D1370 (-AtlHresultFromLastError@ATL@@YAJXZ.c)
 *     ??B?$CDelayLoadedImport@P6AKPEAG@ZVCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAP6AKPEAG@ZXZ @ 0x1800DE7F0 (--B-$CDelayLoadedImport@P6AKPEAG@ZVCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@Q.c)
 *     ?AtlHresultFromWin32@ATL@@YAJK@Z @ 0x1800DE888 (-AtlHresultFromWin32@ATL@@YAJK@Z.c)
 *     ?WriteManifestFile@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAJPEBGPEBDK@Z @ 0x1800DE928 (-WriteManifestFile@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAJPEBGPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
signed int __fastcall Microsoft::Windows::Performance::CEventSourceHandler::LoadProvider<Performance::DelayLoad::CFakeSRWLock>(
        __int64 a1,
        const char *a2,
        unsigned int a3,
        __int64 a4)
{
  DWORD TempPathW; // eax
  int v8; // edi
  signed int result; // eax
  Microsoft::Windows::Performance::CEventSourceHandler *v10; // rcx
  __int64 (__fastcall *v11)(WCHAR *); // rbx
  unsigned int v12; // eax
  _QWORD v13[3]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C8h]
  __int64 v15; // [rsp+48h] [rbp-C0h]
  WCHAR *v16; // [rsp+50h] [rbp-B8h]
  WCHAR TempFileName[264]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR Buffer[264]; // [rsp+268h] [rbp+160h] BYREF

  v15 = -2LL;
  TempPathW = GetTempPathW(0x104u, Buffer);
  v8 = 0;
  if ( TempPathW && TempPathW + 1 <= 0x104
    || (result = StringCchCopyW((char *)Buffer, 260LL, (char *)L"."), result >= 0) )
  {
    if ( GetTempFileNameW(Buffer, L"xpf", 0, TempFileName) || GetTempFileNameW((LPCWSTR)L".", L"xpf", 0, TempFileName) )
    {
      result = Microsoft::Windows::Performance::CEventSourceHandler::WriteManifestFile(
                 v10,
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
        if ( Performance::DelayLoad::CDelayLoadedImport<unsigned long (*)(unsigned short *),Performance::DelayLoad::CFakeSRWLock>::operator unsigned long (*)(unsigned short *)(v13) )
        {
          v11 = (__int64 (__fastcall *)(WCHAR *))Performance::DelayLoad::CDelayLoadedImport<unsigned long (*)(unsigned short *),Performance::DelayLoad::CFakeSRWLock>::operator unsigned long (*)(unsigned short *)(v13);
          v12 = v11(TempFileName);
          if ( v12 )
            v8 = ATL::AtlHresultFromWin32(v12);
        }
        DeleteFileW(TempFileName);
        return v8;
      }
    }
    else
    {
      return ATL::AtlHresultFromLastError();
    }
  }
  return result;
}
