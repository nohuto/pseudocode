/*
 * XREFs of ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z @ 0x1800AA2C8
 * Callers:
 *     ?GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18005E200 (-GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z @ 0x1801F1B54 (-GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z.c)
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x1801F2FC8 (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z.c)
 *     ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x1801F5238 (-GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800330A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1801D7890 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall Common::GetProcessImageInfoByPID(
        DWORD pid,
        wchar_t *processNameBuf,
        unsigned int *processNameBufSize,
        wchar_t *processPathBuf,
        unsigned int *processPathBufSize)
{
  signed int v9; // edi
  signed int v10; // esi
  int v11; // ebp
  HANDLE v12; // rbx
  wchar_t *v13; // rax
  wchar_t *v14; // rcx
  __int64 v15; // rdx
  _WORD *v16; // rax
  int v17; // r8d
  __int64 v18; // rdx
  __int64 v19; // r10
  signed __int64 v20; // rcx
  wchar_t v21; // ax
  signed int LastError; // eax
  signed int v24; // eax
  unsigned int dwProcessNameCount; // [rsp+20h] [rbp-888h] BYREF
  unsigned __int64 pathLen; // [rsp+28h] [rbp-880h] BYREF
  wchar_t wzProcessName[1040]; // [rsp+30h] [rbp-878h] BYREF

  v9 = 0;
  v10 = 0;
  v11 = 0;
  memset_0(wzProcessName, 0, sizeof(wzProcessName));
  dwProcessNameCount = 1040;
  v12 = OpenProcess(0x1000u, 0, pid);
  if ( v12 )
    goto LABEL_48;
  LastError = GetLastError();
  v9 = LastError;
  if ( LastError > 0 )
    v9 = (unsigned __int16)LastError | 0x80070000;
  if ( v9 >= 0 )
  {
LABEL_48:
    if ( !QueryFullProcessImageNameW(v12, 0, wzProcessName, &dwProcessNameCount) )
    {
      v24 = GetLastError();
      v9 = v24;
      if ( v24 > 0 )
        v9 = (unsigned __int16)v24 | 0x80070000;
    }
    if ( v9 < 0 )
      goto LABEL_25;
    v13 = wcsrchr(wzProcessName, 0x5Cu);
    if ( !v13 )
    {
      v9 = -2147418113;
LABEL_25:
      if ( v12 )
        CloseHandle(v12);
      if ( v9 >= 0 )
      {
        if ( v10 < 0 )
          return (unsigned int)v10;
        return (unsigned int)v11;
      }
      return (unsigned int)v9;
    }
    v14 = v13 + 1;
    *v13 = 0;
    if ( !processNameBuf )
      goto LABEL_24;
    if ( v13 == (wchar_t *)-2LL )
    {
      v17 = pathLen;
      v10 = -2147024809;
    }
    else
    {
      v15 = 0x7FFFFFFFLL;
      v16 = v13 + 1;
      do
      {
        if ( !*v16 )
          break;
        ++v16;
        --v15;
      }
      while ( v15 );
      v10 = v15 == 0 ? 0x80070057 : 0;
      v17 = v15 ? 0x7FFFFFFF - v15 : 0;
    }
    if ( v10 < 0 )
    {
LABEL_24:
      if ( processPathBuf )
      {
        v11 = StringCchLengthW(wzProcessName, 0x7FFFFFFFuLL, &pathLen);
        if ( v11 >= 0 )
        {
          v11 = StringCchCopyW(processPathBuf, *processPathBufSize, wzProcessName);
          *processPathBufSize = pathLen + 1;
        }
      }
      goto LABEL_25;
    }
    v18 = *processNameBufSize;
    v10 = 0;
    if ( (unsigned __int64)(v18 - 1) > 0x7FFFFFFE )
      v10 = -2147024809;
    if ( v10 < 0 )
    {
      if ( !*processNameBufSize )
        goto LABEL_23;
    }
    else
    {
      v10 = 0;
      if ( !*processNameBufSize )
        goto LABEL_41;
      v19 = 2147483646 - v18;
      v20 = (char *)v14 - (char *)processNameBuf;
      do
      {
        if ( !(v19 + v18) )
          break;
        v21 = *(wchar_t *)((char *)processNameBuf + v20);
        if ( !v21 )
          break;
        *processNameBuf++ = v21;
        --v18;
      }
      while ( v18 );
      if ( !v18 )
      {
LABEL_41:
        --processNameBuf;
        v10 = -2147024774;
      }
    }
    *processNameBuf = 0;
LABEL_23:
    *processNameBufSize = v17 + 1;
    goto LABEL_24;
  }
  return (unsigned int)v9;
}
