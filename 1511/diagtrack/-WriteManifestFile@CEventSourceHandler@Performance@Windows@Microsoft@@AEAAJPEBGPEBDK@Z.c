/*
 * XREFs of ?WriteManifestFile@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAJPEBGPEBDK@Z @ 0x1800DE928
 * Callers:
 *     ??$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAJPEBDKAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1800DD7D8 (--$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Mi.c)
 * Callees:
 *     ?AtlHresultFromLastError@ATL@@YAJXZ @ 0x1800D1370 (-AtlHresultFromLastError@ATL@@YAJXZ.c)
 */

int __fastcall Microsoft::Windows::Performance::CEventSourceHandler::WriteManifestFile(
        Microsoft::Windows::Performance::CEventSourceHandler *this,
        const WCHAR *a2,
        const char *a3,
        DWORD a4)
{
  signed int Error; // ebx
  HANDLE FileW; // rax
  void *v8; // rdi
  Microsoft::Windows::Performance::CEventSourceHandler *NumberOfBytesWritten; // [rsp+50h] [rbp+8h] BYREF

  NumberOfBytesWritten = this;
  Error = 0;
  FileW = CreateFileW(a2, 0x40000000u, 0, 0LL, 2u, 0x80u, 0LL);
  v8 = FileW;
  if ( !FileW )
    return ATL::AtlHresultFromLastError();
  LODWORD(NumberOfBytesWritten) = 0;
  if ( !WriteFile(FileW, a3, a4, (LPDWORD)&NumberOfBytesWritten, 0LL) )
    Error = ATL::AtlHresultFromLastError();
  CloseHandle(v8);
  return Error;
}
