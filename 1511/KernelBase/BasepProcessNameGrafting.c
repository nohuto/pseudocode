/*
 * XREFs of BasepProcessNameGrafting @ 0x180047E18
 * Callers:
 *     BasepCopyFileExW @ 0x180047EE0 (BasepCopyFileExW.c)
 * Callees:
 *     CloseHandle @ 0x18001C440 (CloseHandle.c)
 *     DeviceIoControl @ 0x18001C7C0 (DeviceIoControl.c)
 *     CreateEventA @ 0x180049BC0 (CreateEventA.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall BasepProcessNameGrafting(
        void *a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *FileInformation,
        __int64 a6,
        unsigned int a7)
{
  NTSTATUS result; // eax
  NTSTATUS v10; // ebx
  _DWORD *v11; // rcx
  int v12; // eax
  DWORD BytesReturned[2]; // [rsp+40h] [rbp-91h] BYREF
  __int64 v14; // [rsp+48h] [rbp-89h]
  HANDLE hDevice; // [rsp+50h] [rbp-81h]
  struct _OVERLAPPED Overlapped; // [rsp+58h] [rbp-79h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-59h] BYREF
  _BYTE OutBuffer[8]; // [rsp+88h] [rbp-49h] BYREF
  int v19; // [rsp+90h] [rbp-41h]
  int v20; // [rsp+94h] [rbp-3Dh]
  int v21; // [rsp+98h] [rbp-39h]
  int v22; // [rsp+9Ch] [rbp-35h]

  *(_QWORD *)BytesReturned = a2;
  hDevice = a1;
  v14 = a6;
  result = NtQueryInformationFile(a1, &IoStatusBlock, FileInformation, 8u, FileAttributeTagInformation);
  v10 = result;
  if ( result >= 0 )
  {
    if ( (*FileInformation & 0x400) != 0 )
    {
      if ( ((a7 >> 21) & 1) != 0 )
      {
        *a3 = 1;
        *a4 = 1;
      }
      else if ( FileInformation[1] == -1610612733 || FileInformation[1] == -1610612724 && ((a7 >> 11) & 1) != 0 )
      {
        **(_DWORD **)BytesReturned = 1;
      }
      else if ( ((a7 >> 19) & 1) != 0 && FileInformation[1] == -2147483625 )
      {
        memset(&Overlapped, 0, 24);
        Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
        if ( Overlapped.hEvent )
        {
          if ( DeviceIoControl(hDevice, 0x900A8u, 0LL, 0, OutBuffer, 0x38u, BytesReturned, &Overlapped)
            && v19 == 1
            && v20 == 2
            && v21 == 1 )
          {
            v11 = (_DWORD *)v14;
            v12 = v22;
            *a3 = 1;
            *a4 = 1;
            *v11 = v12;
          }
          CloseHandle(Overlapped.hEvent);
        }
      }
      return v10;
    }
LABEL_3:
    *a3 = 1;
    return v10;
  }
  if ( result == -1073741811 || result == -1073741822 )
  {
    v10 = 0;
    goto LABEL_3;
  }
  return result;
}
