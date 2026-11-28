/*
 * XREFs of sub_18012ABDC @ 0x18012ABDC
 * Callers:
 *     sub_18012A78C @ 0x18012A78C (sub_18012A78C.c)
 *     sub_18054DFF4 @ 0x18054DFF4 (sub_18054DFF4.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_18012ACC8 @ 0x18012ACC8 (sub_18012ACC8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     GetCurrentProcess @ 0x18014B3CE (GetCurrentProcess.c)
 *     CloseHandle @ 0x18014B3E6 (CloseHandle.c)
 *     GetCurrentThread @ 0x18014BFFE (GetCurrentThread.c)
 */

__int64 __fastcall sub_18012ABDC(_QWORD *a1)
{
  HANDLE CurrentThread; // rax
  signed __int32 v2; // ebx
  HANDLE CurrentProcess; // rax
  HANDLE TokenHandle; // [rsp+30h] [rbp-88h] BYREF
  DWORD ReturnLength; // [rsp+38h] [rbp-80h] BYREF
  PSID TokenInformation[12]; // [rsp+40h] [rbp-78h] BYREF

  *a1 = 0LL;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
    goto LABEL_4;
  v2 = sub_1800B1F90();
  if ( v2 != -2147023888 )
  {
LABEL_9:
    if ( v2 < 0 )
      return (unsigned int)v2;
    goto LABEL_4;
  }
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    v2 = sub_1800B1F90();
    goto LABEL_9;
  }
LABEL_4:
  ReturnLength = 88;
  if ( GetTokenInformation(TokenHandle, TokenUser, TokenInformation, 0x58u, &ReturnLength)
    || (v2 = sub_1800B1F90(), v2 >= 0) )
  {
    v2 = sub_18012ACC8(TokenInformation[0]);
  }
  CloseHandle(TokenHandle);
  return (unsigned int)v2;
}
