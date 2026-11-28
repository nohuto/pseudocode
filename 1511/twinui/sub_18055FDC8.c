/*
 * XREFs of sub_18055FDC8 @ 0x18055FDC8
 * Callers:
 *     sub_18055FD60 @ 0x18055FD60 (sub_18055FD60.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_180204010 @ 0x180204010 (sub_180204010.c)
 *     sub_18055FCE8 @ 0x18055FCE8 (sub_18055FCE8.c)
 */

__int64 __fastcall sub_18055FDC8(__int64 a1, bool *a2)
{
  HANDLE v3; // rdi
  HANDLE CurrentThread; // rax
  DWORD LastError; // eax
  HANDLE CurrentProcess; // rax
  int v7; // eax
  unsigned int v8; // ebx
  HANDLE TokenHandle; // [rsp+30h] [rbp+8h] BYREF

  TokenHandle = 0LL;
  *a2 = 0;
  v3 = 0LL;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
    goto LABEL_2;
  LastError = GetLastError();
  if ( LastError != 1008 )
  {
    v7 = sub_180204010(LastError);
LABEL_7:
    v8 = v7;
    if ( v7 < 0 )
      goto LABEL_9;
    goto LABEL_8;
  }
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    v7 = sub_1800B1F90();
    goto LABEL_7;
  }
LABEL_2:
  v3 = TokenHandle;
LABEL_8:
  v8 = sub_18055FCE8(v3, a2);
LABEL_9:
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  return v8;
}
