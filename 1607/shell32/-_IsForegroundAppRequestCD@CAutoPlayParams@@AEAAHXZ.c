/*
 * XREFs of ?_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ @ 0x18030647C
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x180302E40 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 * Callees:
 *     PathIsEqualOrSubFolder @ 0x18007A390 (PathIsEqualOrSubFolder.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800AD9B4 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800ADA80 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1801079B4 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CAutoPlayParams::_IsForegroundAppRequestCD(LPCWSTR *this)
{
  BOOL IsEqualOrSubFolder; // edi
  __int64 v3; // rcx
  __int64 v4; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v6; // rcx
  struct CDriveLetterData *DriveLetterData; // rsi
  _RTL_RUN_ONCE *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  char *v11; // r8
  int v12; // ebx
  unsigned __int64 v13; // r9
  __int64 v14; // rax
  HANDLE v15; // rax
  WCHAR *v16; // rbx
  void *v17; // rsi
  DWORD ExitCode[2]; // [rsp+30h] [rbp-458h] BYREF
  WCHAR String1[264]; // [rsp+40h] [rbp-448h] BYREF
  WCHAR szVolumePathName[264]; // [rsp+250h] [rbp-238h] BYREF

  IsEqualOrSubFolder = 0;
  if ( (*(unsigned int (__fastcall **)(LPCWSTR))(*(_QWORD *)this[5] + 392LL))(this[5]) )
  {
    v4 = Global_WindowsStorage_Untyped_MountPoint(v3);
    DriveNumberW = PathGetDriveNumberW(this[3]);
    DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v4 + 264), DriveNumberW);
    if ( DriveLetterData )
    {
      v8 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v6);
      CCritSecDelayInitBase::Enter(v8 + 7);
      v11 = (char *)*((_QWORD *)DriveLetterData + 3);
      v12 = -2147467259;
      if ( v11 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( *(_WORD *)&v11[2 * v13] );
        v12 = _AllocStringWorker<CTLocalAllocPolicy>(v10, v9, v11, v13, 1LL, (wchar_t **)ExitCode);
      }
      v14 = Global_WindowsStorage_Untyped_MountPoint(v10);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v14 + 56));
      if ( v12 >= 0 )
      {
        v15 = OpenProcess(0x400u, 0, *((_DWORD *)DriveLetterData + 5));
        v16 = *(WCHAR **)ExitCode;
        v17 = v15;
        if ( v15 )
        {
          if ( GetExitCodeProcess(v15, ExitCode) && ExitCode[0] == 259 )
          {
            if ( !GetVolumePathNameW(v16, szVolumePathName, 0x104u)
              || PathCchAddBackslash(szVolumePathName, 0x104uLL) < 0
              || (int)StringCchCopyW((char *)String1, 260LL, (char *)this[5] + 52) < 0
              || lstrcmpiW(String1, szVolumePathName) )
            {
              if ( GetTempPathW(0x104u, String1) - 1 <= 0x102 )
                IsEqualOrSubFolder = PathIsEqualOrSubFolder(String1, v16);
            }
            else
            {
              IsEqualOrSubFolder = 1;
            }
          }
          CloseHandle(v17);
        }
        LocalFree(v16);
      }
    }
  }
  return IsEqualOrSubFolder;
}
