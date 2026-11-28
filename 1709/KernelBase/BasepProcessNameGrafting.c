/*
 * XREFs of BasepProcessNameGrafting @ 0x1800649A0
 * Callers:
 *     BasepCopyFileExW @ 0x180062D00 (BasepCopyFileExW.c)
 * Callees:
 *     CreateEventA @ 0x1800152A0 (CreateEventA.c)
 *     CloseHandle @ 0x180042080 (CloseHandle.c)
 *     DeviceIoControl @ 0x1800429B0 (DeviceIoControl.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

NTSTATUS __fastcall BasepProcessNameGrafting(
        void *a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *FileInformation,
        __int64 a6,
        int a7)
{
  NTSTATUS result; // eax
  NTSTATUS v10; // edi
  _DWORD *v11; // rcx
  int v12; // eax
  DWORD BytesReturned[2]; // [rsp+40h] [rbp-91h] BYREF
  HANDLE hDevice; // [rsp+48h] [rbp-89h]
  __int64 v15; // [rsp+50h] [rbp-81h]
  struct _OVERLAPPED Overlapped; // [rsp+58h] [rbp-79h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-59h] BYREF
  _BYTE OutBuffer[8]; // [rsp+88h] [rbp-49h] BYREF
  int v19; // [rsp+90h] [rbp-41h]
  int v20; // [rsp+94h] [rbp-3Dh]
  int v21; // [rsp+98h] [rbp-39h]
  int v22; // [rsp+9Ch] [rbp-35h]

  *(_QWORD *)BytesReturned = a2;
  hDevice = a1;
  v15 = a6;
  result = NtQueryInformationFile(a1, &IoStatusBlock, FileInformation, 8u, FileAttributeTagInformation);
  v10 = result;
  if ( result >= 0 )
  {
    if ( (*FileInformation & 0x400) != 0 )
    {
      if ( (a7 & 0x200000) != 0 )
      {
        *a3 = 1;
        *a4 = 1;
      }
      else if ( FileInformation[1] == -1610612733 || FileInformation[1] == -1610612724 && (a7 & 0x800) != 0 )
      {
        **(_DWORD **)BytesReturned = 1;
      }
      else if ( (a7 & 0x80000) != 0 && FileInformation[1] == -2147483625 )
      {
        memset_0(&Overlapped, 0, sizeof(Overlapped));
        Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
        if ( Overlapped.hEvent )
        {
          if ( DeviceIoControl(hDevice, 0x900A8u, 0LL, 0, OutBuffer, 0x38u, BytesReturned, &Overlapped)
            && v19 == 1
            && v20 == 2
            && v21 == 1 )
          {
            v11 = (_DWORD *)v15;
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
