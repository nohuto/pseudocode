/*
 * XREFs of ?VerifyNotElevated@CActivationErrorPopupFactory@@UEAAJK@Z @ 0x180101340
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     WPP_SF_dL @ 0x180284D44 (WPP_SF_dL.c)
 */

__int64 __fastcall CActivationErrorPopupFactory::VerifyNotElevated(CActivationErrorPopupFactory *this, int a2)
{
  HANDLE CurrentProcess; // rax
  HANDLE v4; // r15
  BOOL v5; // edi
  int v6; // esi
  NTSTATUS v7; // ebx
  int Error; // ebx
  char *v9; // rcx
  HANDLE TokenHandle; // [rsp+30h] [rbp-10h] BYREF
  int TokenInformation; // [rsp+88h] [rbp+48h] BYREF
  ULONG ReturnLength; // [rsp+90h] [rbp+50h] BYREF
  int v14; // [rsp+98h] [rbp+58h] BYREF

  TokenHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    v4 = TokenHandle;
    v5 = 0;
    TokenInformation = 1;
    v6 = 1;
    v7 = NtQueryInformationToken(TokenHandle, TokenElevationType, &TokenInformation, 4u, &ReturnLength);
    if ( v7 >= 0 )
    {
      if ( TokenInformation == 2 )
      {
        v5 = 1;
      }
      else if ( TokenInformation == 1 )
      {
        v6 = 0;
        v7 = NtQueryInformationToken(v4, TokenElevation, &v14, 4u, &ReturnLength);
        if ( v7 >= 0 )
          v5 = v14 != 0;
      }
    }
    Error = v7 | 0x10000000;
    if ( Error >= 0 )
    {
      if ( v5 )
      {
        Error = 0;
        if ( (a2 & 0x20000) == 0 )
          Error = v6 != 0 ? -2144927151 : -2144927149;
      }
    }
  }
  v9 = (char *)TokenHandle;
  TokenHandle = 0LL;
  if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v9);
  if ( Error < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 2u )
  {
    WPP_SF_dL(
      *((_QWORD *)WPP_GLOBAL_Control + 7),
      15LL,
      &WPP_945e843f841531d052d4d2626681ae15_Traceguids,
      (unsigned int)Error,
      a2);
  }
  return (unsigned int)Error;
}
