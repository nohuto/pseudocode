/*
 * XREFs of ClearCommError @ 0x1800C3170
 * Callers:
 *     <none>
 * Callees:
 *     CloseHandle @ 0x18001C440 (CloseHandle.c)
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     CreateEventA @ 0x180049BC0 (CreateEventA.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

BOOL __stdcall ClearCommError(HANDLE hFile, LPDWORD lpErrors, LPCOMSTAT lpStat)
{
  HANDLE EventA; // r14
  int Status; // esi
  char v9; // al
  char v10; // al
  int v11; // ecx
  int v12; // ecx
  unsigned int v13; // eax
  DWORD v14; // ecx
  char v15; // cl
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-30h] BYREF
  __int64 OutputBuffer; // [rsp+60h] [rbp-20h] BYREF
  __int64 v18; // [rsp+68h] [rbp-18h]
  int v19; // [rsp+70h] [rbp-10h]

  OutputBuffer = 0LL;
  v18 = 0LL;
  v19 = 0;
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  if ( !EventA )
    return 0;
  Status = NtDeviceIoControlFile(hFile, EventA, 0LL, 0LL, &IoStatusBlock, 0x1B006Cu, 0LL, 0, &OutputBuffer, 0x14u);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(EventA, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (Status & 0xC0000000) == 0xC0000000 )
  {
    CloseHandle(EventA);
    BaseSetLastNTError(Status);
    return 0;
  }
  if ( lpStat )
  {
    v9 = BYTE4(OutputBuffer);
    if ( (OutputBuffer & 0x100000000LL) != 0 )
      *(_DWORD *)lpStat |= 1u;
    else
      *(_DWORD *)lpStat &= ~1u;
    if ( (v9 & 2) != 0 )
      *(_DWORD *)lpStat |= 2u;
    else
      *(_DWORD *)lpStat &= ~2u;
    if ( (v9 & 4) != 0 )
      *(_DWORD *)lpStat |= 4u;
    else
      *(_DWORD *)lpStat &= ~4u;
    if ( (v9 & 8) != 0 )
      *(_DWORD *)lpStat |= 8u;
    else
      *(_DWORD *)lpStat &= ~8u;
    if ( (v9 & 0x10) != 0 )
      *(_DWORD *)lpStat |= 0x10u;
    else
      *(_DWORD *)lpStat &= ~0x10u;
    v10 = v19;
    v11 = BYTE1(v19) & 1;
    *(_DWORD *)lpStat &= 0xFFFFFF9F;
    v12 = v10 & 1 | (2 * v11);
    v13 = v18;
    *(_DWORD *)lpStat |= 32 * v12;
    *(_QWORD *)&lpStat->cbInQue = __PAIR64__(HIDWORD(v18), v13);
  }
  if ( lpErrors )
  {
    *lpErrors = 0;
    v14 = *lpErrors;
    if ( (OutputBuffer & 1) != 0 )
      v14 = 16;
    *lpErrors = v14;
    v15 = OutputBuffer;
    if ( (OutputBuffer & 2) != 0 )
      *lpErrors |= 8u;
    if ( (v15 & 4) != 0 )
      *lpErrors |= 2u;
    if ( (v15 & 8) != 0 )
      *lpErrors |= 1u;
    if ( (v15 & 0x10) != 0 )
      *lpErrors |= 4u;
  }
  CloseHandle(EventA);
  return 1;
}
