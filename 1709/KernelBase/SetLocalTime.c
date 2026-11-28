/*
 * XREFs of SetLocalTime @ 0x1800E5060
 * Callers:
 *     <none>
 * Callees:
 *     SystemTimeToFileTime @ 0x180024550 (SystemTimeToFileTime.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetLocalTime(const SYSTEMTIME *lpSystemTime)
{
  BOOL v1; // ebx
  int v2; // edi
  int v4; // ecx
  int v5; // eax
  int v6; // ecx
  signed __int32 v7[8]; // [rsp+0h] [rbp-38h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+20h] [rbp-18h] BYREF
  PVOID ReturnedState; // [rsp+28h] [rbp-10h] BYREF
  ULONG Privilege; // [rsp+48h] [rbp+10h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h]
  struct _FILETIME FileTime; // [rsp+58h] [rbp+20h] BYREF

  v1 = 0;
  if ( SystemTimeToFileTime(lpSystemTime, &FileTime) )
  {
    if ( *(_DWORD *)(BaseStaticServerData + 2864) == -1 )
    {
      while ( 1 )
      {
        v6 = MEMORY[0x7FFE025C];
        v11 = MEMORY[0x7FFE0020];
        _InterlockedOr(v7, 0);
        if ( v6 == MEMORY[0x7FFE025C] && (v6 & 1) == 0 )
          break;
        _mm_pause();
      }
    }
    else
    {
      while ( 1 )
      {
        v4 = *(_DWORD *)(BaseStaticServerData + 2856);
        LODWORD(v11) = *(_DWORD *)(BaseStaticServerData + 2852);
        v5 = *(_DWORD *)(BaseStaticServerData + 2860);
        HIDWORD(v11) = v4;
        if ( v4 == v5 )
          break;
        _mm_pause();
      }
    }
    SystemTime.QuadPart = v11 + *(_QWORD *)&FileTime;
    Privilege = 12;
    v2 = RtlAcquirePrivilege(&Privilege, 1u, 0, &ReturnedState);
    if ( v2 >= 0 )
    {
      v2 = NtSetSystemTime(&SystemTime, 0LL);
      RtlReleasePrivilege(ReturnedState);
      if ( v2 >= 0 )
        return 1;
    }
  }
  else
  {
    v2 = -1073741811;
  }
  BaseSetLastNTError(v2);
  return v1;
}
