/*
 * XREFs of ?v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z @ 0x1802EC3D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_CreatePnPNotification@LegacyInterruptSource@@IEAAXPEBGPEAX@Z @ 0x1802EBB94 (-_CreatePnPNotification@LegacyInterruptSource@@IEAAXPEBGPEAX@Z.c)
 *     ?_SetAttempt@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x1802EC298 (-_SetAttempt@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 */

void __fastcall FileSystemInterruptSource::v_CreateEvent(FileSystemInterruptSource *this, WCHAR *a2)
{
  int v3; // edi
  HANDLE FileW; // rax
  HANDLE EventW; // rax
  void *v7; // rcx
  DWORD LastError; // eax
  void *v9; // rcx
  _BYTE FileInformation[40]; // [rsp+40h] [rbp-48h] BYREF

  *((_DWORD *)this + 570) = 0;
  *((_DWORD *)this + 20) = 0;
  v3 = 1;
  FileW = CreateFileW(a2, 1u, 7u, 0LL, 3u, 0x42000000u, 0LL);
  *((_QWORD *)this + 21) = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    *((_DWORD *)this + 20) = GetLastError();
  }
  else if ( GetFileInformationByHandleEx(FileW, FileBasicInfo, FileInformation, 0x28u)
         && (FileInformation[32] & 0x10) != 0 )
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 7) = EventW;
    if ( EventW )
    {
      v7 = (void *)*((_QWORD *)this + 21);
      *((_QWORD *)this + 283) = EventW;
      if ( ReadDirectoryChangesW(
             v7,
             (char *)this + 176,
             0x800u,
             *((_DWORD *)this + 13) != 0,
             *((_DWORD *)this + 40),
             0LL,
             (LPOVERLAPPED)this + 70,
             0LL) )
      {
        v3 = 0;
        *((_DWORD *)this + 570) = 1;
      }
      else
      {
        LastError = GetLastError();
        v9 = (void *)*((_QWORD *)this + 7);
        *((_DWORD *)this + 20) = LastError;
        *((_QWORD *)this + 283) = -1LL;
        CloseHandle(v9);
        *((_QWORD *)this + 7) = -1LL;
      }
    }
    else
    {
      *((_QWORD *)this + 7) = -1LL;
      *((_DWORD *)this + 20) = GetLastError();
    }
    LegacyInterruptSource::_CreatePnPNotification(this, (char *)a2, *((void **)this + 21));
  }
  else
  {
    CloseHandle(*((HANDLE *)this + 21));
    *((_QWORD *)this + 21) = -1LL;
  }
  LegacyInterruptSource::_SetAttempt(this, v3);
}
