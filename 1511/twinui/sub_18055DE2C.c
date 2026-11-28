/*
 * XREFs of sub_18055DE2C @ 0x18055DE2C
 * Callers:
 *     sub_18055E104 @ 0x18055E104 (sub_18055E104.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     CloseHandle @ 0x18014B3E6 (CloseHandle.c)
 *     GetCurrentThread @ 0x18014BFFE (GetCurrentThread.c)
 */

__int64 __fastcall sub_18055DE2C(HANDLE ProcessHandle, _QWORD *a2)
{
  HANDLE CurrentThread; // rax
  signed __int32 v5; // ebx
  HANDLE v6; // rax
  HANDLE TokenHandle; // [rsp+38h] [rbp+10h] BYREF
  HANDLE hToken; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0LL;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 0xEu, 1, &TokenHandle) )
    goto LABEL_17;
  v5 = sub_1800B1F90();
  if ( v5 == -2147023888 )
  {
    v5 = 0;
    TokenHandle = 0LL;
  }
  if ( v5 >= 0 )
  {
LABEL_17:
    if ( !OpenProcessToken(ProcessHandle, 0xEu, &hToken) )
    {
      v5 = sub_1800B1F90();
      if ( v5 < 0 )
      {
LABEL_12:
        if ( TokenHandle )
          CloseHandle(TokenHandle);
        return (unsigned int)v5;
      }
    }
    if ( ImpersonateLoggedOnUser(hToken) )
    {
      v5 = 0;
    }
    else
    {
      v5 = sub_1800B1F90();
      if ( v5 < 0 )
      {
LABEL_11:
        CloseHandle(hToken);
        goto LABEL_12;
      }
    }
    v6 = TokenHandle;
    TokenHandle = 0LL;
    *a2 = v6;
    goto LABEL_11;
  }
  return (unsigned int)v5;
}
