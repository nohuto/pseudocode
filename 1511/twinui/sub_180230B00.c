/*
 * XREFs of sub_180230B00 @ 0x180230B00
 * Callers:
 *     sub_1802308C4 @ 0x1802308C4 (sub_1802308C4.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802304B0 @ 0x1802304B0 (sub_1802304B0.c)
 */

__int64 __fastcall sub_180230B00(DWORD dwProcessId, __int64 a2, _WORD *a3, _DWORD *a4)
{
  HANDLE v7; // rdi
  signed __int32 LastError; // eax
  int v9; // ebx
  NTSTATUS InformationProcess; // ebx
  signed __int32 v12; // eax
  signed __int32 v13; // eax
  SIZE_T v14; // r9
  signed __int32 v15; // eax
  _DWORD ProcessInformation[12]; // [rsp+30h] [rbp-D0h] BYREF
  LPCVOID v17[130]; // [rsp+60h] [rbp-A0h] BYREF
  LPCVOID Buffer[244]; // [rsp+470h] [rbp+370h] BYREF

  memset(Buffer, 0, sizeof(Buffer));
  memset(v17, 0, sizeof(v17));
  ProcessInformation[0] = 0;
  memset(&ProcessInformation[2], 0, 0x28uLL);
  if ( !a3 || !a4 )
    return 2147500035LL;
  *a3 = 0;
  v7 = OpenProcess(0x1010u, 0, dwProcessId);
  if ( v7 )
    goto LABEL_9;
  LastError = GetLastError();
  v9 = LastError;
  if ( LastError == 5 )
    return sub_1802304B0(dwProcessId, 0LL, 0LL, a3, a4);
  if ( LastError > 0 )
    v9 = (unsigned __int16)LastError | 0x80070000;
  if ( v9 >= 0 )
  {
LABEL_9:
    InformationProcess = NtQueryInformationProcess(v7, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
    if ( InformationProcess >= 0 )
      v9 = 0;
    else
      v9 = InformationProcess | 0x10000000;
    if ( v9 >= 0 )
    {
      if ( ReadProcessMemory(v7, *(LPCVOID *)&ProcessInformation[2], Buffer, 0x7A0uLL, 0LL) )
      {
        v9 = 0;
      }
      else
      {
        v12 = GetLastError();
        v9 = v12;
        if ( v12 > 0 )
          v9 = (unsigned __int16)v12 | 0x80070000;
      }
      if ( v9 >= 0 )
      {
        if ( ReadProcessMemory(v7, Buffer[4], v17, 0x410uLL, 0LL) )
        {
          v9 = 0;
        }
        else
        {
          v13 = GetLastError();
          v9 = v13;
          if ( v13 > 0 )
            v9 = (unsigned __int16)v13 | 0x80070000;
        }
        if ( v9 >= 0 && v17[8] )
        {
          v14 = 2LL * (unsigned int)*a4;
          if ( LOWORD(v17[7]) < v14 )
          {
            if ( ReadProcessMemory(v7, v17[8], a3, v14, 0LL) )
            {
              v9 = 0;
            }
            else
            {
              v15 = GetLastError();
              v9 = v15;
              if ( v15 > 0 )
                v9 = (unsigned __int16)v15 | 0x80070000;
            }
          }
          else
          {
            v9 = -2147024774;
          }
          *a4 = (LOWORD(v17[7]) >> 1) + 1;
        }
      }
    }
    if ( v7 )
      CloseHandle(v7);
  }
  return (unsigned int)v9;
}
