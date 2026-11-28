/*
 * XREFs of ?Register@StateLock@@SAJPEAX@Z @ 0x1800063D4
 * Callers:
 *     RegisterStateLock @ 0x180006390 (RegisterStateLock.c)
 * Callees:
 *     ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x18000682C (-BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z.c)
 *     GetLastError @ 0x180026E20 (GetLastError.c)
 *     CreateFileW @ 0x18002FCA0 (CreateFileW.c)
 *     CloseHandle @ 0x180030520 (CloseHandle.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800727D0 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 */

__int64 __fastcall StateLock::Register(void *a1)
{
  DWORD LastError; // ebx
  HANDLE FileW; // rax
  LPCWSTR lpFileName; // [rsp+58h] [rbp+10h] BYREF

  lpFileName = 0LL;
  LastError = StateLock::BuildFilename(a1, (unsigned __int16 **)&lpFileName);
  if ( !LastError )
  {
    FileW = CreateFileW(lpFileName, 0x40000000u, 0, 0LL, 2u, 0, 0LL);
    if ( FileW == (HANDLE)-1LL )
      LastError = GetLastError();
    else
      CloseHandle(FileW);
  }
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>((PVOID)lpFileName);
  return LastError;
}
