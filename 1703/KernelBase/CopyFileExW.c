/*
 * XREFs of CopyFileExW @ 0x18004C9E0
 * Callers:
 *     CopyFileW @ 0x18004C9B0 (CopyFileW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18003F1E0 (CloseHandle.c)
 *     BasepCopyFileExW @ 0x18004D960 (BasepCopyFileExW.c)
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
  DWORD v13; // [rsp+38h] [rbp-70h]
  HANDLE hObject; // [rsp+60h] [rbp-48h] BYREF
  HANDLE v15[2]; // [rsp+68h] [rbp-40h] BYREF
  __int128 v16; // [rsp+78h] [rbp-30h] BYREF

  v6 = (int)lpData;
  v8 = (int)lpNewFileName;
  v9 = (int)lpExistingFileName;
  hObject = (HANDLE)-1LL;
  v15[0] = (HANDLE)-1LL;
  if ( (dwCopyFlags & 0xFE3BC7F0) != 0 )
  {
    BaseSetLastNTError(-1073741811);
    return 0;
  }
  else
  {
    CurrentTransaction = RtlGetCurrentTransaction();
    v15[1] = CurrentTransaction;
    RtlSetCurrentTransaction(0LL);
    v16 = (unsigned __int64)lpProgressRoutine;
    v13 = dwCopyFlags & 0x1C4380F;
    v11 = BasepCopyFileExW(
            v9,
            v8,
            (unsigned int)&v16,
            v6,
            (__int64)pbCancel,
            0LL,
            0LL,
            v13,
            0,
            (__int64)v15,
            (__int64)&hObject,
            (__int64)CurrentTransaction);
    RtlSetCurrentTransaction(CurrentTransaction);
    if ( hObject != (HANDLE)-1LL )
      CloseHandle(hObject);
    if ( v15[0] != (HANDLE)-1LL )
      CloseHandle(v15[0]);
    return v11;
  }
}
