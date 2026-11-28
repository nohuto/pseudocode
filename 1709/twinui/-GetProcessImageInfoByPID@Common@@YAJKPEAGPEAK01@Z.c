/*
 * XREFs of ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z @ 0x18009A528
 * Callers:
 *     ?GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x180043CE8 (-GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z @ 0x1801D3630 (-GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z.c)
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x1801D4B50 (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z.c)
 *     ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x1801D7970 (-GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18001BC7C (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800626EC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     StringLengthWorkerW @ 0x18009A6E0 (StringLengthWorkerW.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

__int64 __fastcall Common::GetProcessImageInfoByPID(
        DWORD pid,
        wchar_t *processNameBuf,
        unsigned int *processNameBufSize,
        wchar_t *processPathBuf,
        unsigned int *processPathBufSize)
{
  signed int v8; // edi
  int v9; // esi
  int v10; // r15d
  HANDLE v11; // rbx
  wchar_t *v12; // rax
  const wchar_t *v13; // r11
  int v14; // eax
  int v15; // r8d
  _DWORD *v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rdx
  signed __int64 v19; // r11
  wchar_t v20; // ax
  signed int LastError; // eax
  signed int v23; // eax
  unsigned int dwProcessNameCount; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 pathLen; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 nameLen; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t wzProcessName[1040]; // [rsp+40h] [rbp-C0h] BYREF

  pathLen = (unsigned __int64)processNameBufSize;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  memset_0(wzProcessName, 0, sizeof(wzProcessName));
  dwProcessNameCount = 1040;
  v11 = OpenProcess(0x1000u, 0, pid);
  if ( v11 )
    goto LABEL_42;
  LastError = GetLastError();
  v8 = LastError;
  if ( LastError > 0 )
    v8 = (unsigned __int16)LastError | 0x80070000;
  if ( v8 >= 0 )
  {
LABEL_42:
    if ( !QueryFullProcessImageNameW(v11, 0, wzProcessName, &dwProcessNameCount) )
    {
      v23 = GetLastError();
      v8 = v23;
      if ( v23 > 0 )
        v8 = (unsigned __int16)v23 | 0x80070000;
    }
    if ( v8 < 0 )
      goto LABEL_21;
    v12 = wcsrchr(wzProcessName, 0x5Cu);
    if ( !v12 )
    {
      v8 = -2147418113;
LABEL_21:
      if ( v11 )
        CloseHandle(v11);
      if ( v8 >= 0 )
      {
        if ( v9 < 0 )
          return (unsigned int)v9;
        return (unsigned int)v10;
      }
      return (unsigned int)v8;
    }
    v13 = v12 + 1;
    *v12 = 0;
    if ( !processNameBuf )
      goto LABEL_20;
    v14 = -2147024809;
    if ( v13 )
      v14 = StringLengthWorkerW(v13, 0x7FFFFFFFuLL, &nameLen);
    v15 = nameLen;
    v9 = v14;
    if ( v14 < 0 )
    {
LABEL_20:
      if ( processPathBuf )
      {
        v10 = StringCchLengthW(wzProcessName, 0x7FFFFFFFuLL, &pathLen);
        if ( v10 >= 0 )
        {
          v10 = StringCchCopyW(processPathBuf, *processPathBufSize, wzProcessName);
          *processPathBufSize = pathLen + 1;
        }
      }
      goto LABEL_21;
    }
    v16 = (_DWORD *)pathLen;
    v9 = 0;
    v17 = *(unsigned int *)pathLen;
    if ( (unsigned __int64)(v17 - 1) > 0x7FFFFFFE )
      v9 = -2147024809;
    if ( v9 < 0 )
    {
      if ( !*(_DWORD *)pathLen )
        goto LABEL_19;
    }
    else
    {
      v9 = 0;
      if ( !*(_DWORD *)pathLen )
        goto LABEL_35;
      v18 = 2147483646 - v17;
      v19 = (char *)v13 - (char *)processNameBuf;
      do
      {
        if ( !(v18 + v17) )
          break;
        v20 = *(wchar_t *)((char *)processNameBuf + v19);
        if ( !v20 )
          break;
        *processNameBuf++ = v20;
        --v17;
      }
      while ( v17 );
      if ( !v17 )
      {
LABEL_35:
        --processNameBuf;
        v9 = -2147024774;
      }
    }
    *processNameBuf = 0;
LABEL_19:
    *v16 = v15 + 1;
    goto LABEL_20;
  }
  return (unsigned int)v8;
}
