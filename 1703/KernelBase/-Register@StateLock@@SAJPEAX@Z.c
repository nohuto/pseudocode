/*
 * XREFs of ?Register@StateLock@@SAJPEAX@Z @ 0x18000652C
 * Callers:
 *     RegisterStateLock @ 0x1800064F0 (RegisterStateLock.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180020864 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     GetLastError @ 0x1800380B0 (GetLastError.c)
 *     CreateFileW @ 0x18003EA60 (CreateFileW.c)
 *     CloseHandle @ 0x18003F1E0 (CloseHandle.c)
 *     ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x1800722F0 (-BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z.c)
 */

__int64 __fastcall StateLock::Register(StateSpace *a1)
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
