/*
 * XREFs of BasepCsvEnableDirectIO @ 0x1800ADD88
 * Callers:
 *     BaseCopyStream @ 0x18004F9A8 (BaseCopyStream.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x180038240 (WaitForSingleObjectEx.c)
 *     CloseHandle @ 0x18003F1E0 (CloseHandle.c)
 *     CreateEventA @ 0x18004F6A0 (CreateEventA.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

int __fastcall BasepCsvEnableDirectIO(HANDLE FileHandle, HANDLE a2)
{
  HANDLE EventA; // rax
  _IO_STATUS_BLOCK ApcContext; // [rsp+50h] [rbp+17h] BYREF
  HANDLE hHandle; // [rsp+68h] [rbp+2Fh]
  _DWORD InputBuffer[4]; // [rsp+70h] [rbp+37h] BYREF

  memset_0(&ApcContext, 0, 0x20uLL);
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  hHandle = EventA;
  if ( EventA )
  {
    InputBuffer[0] = 3;
    if ( NtFsControlFile(FileHandle, EventA, 0LL, &ApcContext, &ApcContext, 0x902D4u, InputBuffer, 0x10u, 0LL, 0) == 259 )
      WaitForSingleObjectEx(hHandle, 0xFFFFFFFF, 0);
    LODWORD(EventA) = NtFsControlFile(a2, hHandle, 0LL, &ApcContext, &ApcContext, 0x902D4u, InputBuffer, 0x10u, 0LL, 0);
    if ( (_DWORD)EventA == 259 )
      LODWORD(EventA) = WaitForSingleObjectEx(hHandle, 0xFFFFFFFF, 0);
    if ( hHandle )
      LODWORD(EventA) = CloseHandle(hHandle);
  }
  return (int)EventA;
}
