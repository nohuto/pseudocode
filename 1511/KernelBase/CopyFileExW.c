/*
 * XREFs of CopyFileExW @ 0x1800471D0
 * Callers:
 *     CopyFileW @ 0x1800468F0 (CopyFileW.c)
 * Callees:
 *     CloseHandle @ 0x18001C440 (CloseHandle.c)
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     BasepCopyFileExW @ 0x180047EE0 (BasepCopyFileExW.c)
 */

BOOL __stdcall CopyFileExW(
        LPCWSTR lpExistingFileName,
        LPCWSTR lpNewFileName,
        LPPROGRESS_ROUTINE lpProgressRoutine,
        LPVOID lpData,
        LPBOOL pbCancel,
        DWORD dwCopyFlags)
{
  int v6; // esi
  int v8; // r15d
  int v9; // r12d
  HANDLE CurrentTransaction; // rbx
  int v11; // edi
  HANDLE hObject; // [rsp+60h] [rbp-48h] BYREF
  HANDLE v14[2]; // [rsp+68h] [rbp-40h] BYREF
  __int128 v15; // [rsp+78h] [rbp-30h] BYREF

  v6 = (int)lpData;
  v8 = (int)lpNewFileName;
  v9 = (int)lpExistingFileName;
  hObject = (HANDLE)-1LL;
  v14[0] = (HANDLE)-1LL;
  if ( (dwCopyFlags & 0xFF3BC7F0) != 0 )
  {
    BaseSetLastNTError(-1073741811);
    return 0;
  }
  else
  {
    CurrentTransaction = RtlGetCurrentTransaction();
    v14[1] = CurrentTransaction;
    RtlSetCurrentTransaction(0LL);
    v15 = (unsigned __int64)lpProgressRoutine;
    v11 = BasepCopyFileExW(
            v9,
            v8,
            (unsigned int)&v15,
            v6,
            (__int64)pbCancel,
            0LL,
            0LL,
            dwCopyFlags & 0xC4380F,
            0,
            (__int64)v14,
            (__int64)&hObject,
            (__int64)CurrentTransaction);
    RtlSetCurrentTransaction(CurrentTransaction);
    if ( hObject != (HANDLE)-1LL )
      CloseHandle(hObject);
    if ( v14[0] != (HANDLE)-1LL )
      CloseHandle(v14[0]);
    return v11;
  }
}
