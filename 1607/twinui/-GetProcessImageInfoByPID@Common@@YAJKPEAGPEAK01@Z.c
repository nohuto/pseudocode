/*
 * XREFs of ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z @ 0x180171C78
 * Callers:
 *     ?GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x1801198F4 (-GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z @ 0x1802F7400 (-GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z.c)
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x1802F848C (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z.c)
 *     ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x1802FA0A4 (-GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002CFFC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180171C44 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     StringLengthWorkerW @ 0x180171E38 (StringLengthWorkerW.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

__int64 __fastcall Common::GetProcessImageInfoByPID(
        DWORD dwProcessId,
        char *a2,
        unsigned __int16 *a3,
        char *a4,
        unsigned __int16 *a5)
{
  signed int v8; // edi
  int v9; // esi
  int v10; // r15d
  HANDLE v11; // rbx
  wchar_t *v12; // rax
  const wchar_t *v13; // r11
  HRESULT v14; // eax
  int v15; // r8d
  _DWORD *v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rdx
  signed __int64 v19; // r11
  __int16 v20; // ax
  signed int LastError; // eax
  signed int v23; // eax
  DWORD dwSize; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v25; // [rsp+28h] [rbp-D8h] BYREF
  size_t pcchLength[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR ExeName[1040]; // [rsp+40h] [rbp-C0h] BYREF

  v25 = (unsigned __int64)a3;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  memset_0(ExeName, 0, sizeof(ExeName));
  dwSize = 1040;
  v11 = OpenProcess(0x1000u, 0, dwProcessId);
  if ( v11 )
    goto LABEL_42;
  LastError = GetLastError();
  v8 = LastError;
  if ( LastError > 0 )
    v8 = (unsigned __int16)LastError | 0x80070000;
  if ( v8 >= 0 )
  {
LABEL_42:
    if ( !QueryFullProcessImageNameW(v11, 0, ExeName, &dwSize) )
    {
      v23 = GetLastError();
      v8 = v23;
      if ( v23 > 0 )
        v8 = (unsigned __int16)v23 | 0x80070000;
    }
    if ( v8 < 0 )
      goto LABEL_21;
    v12 = wcsrchr((const wchar_t *)ExeName, 0x5Cu);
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
    if ( !a2 )
      goto LABEL_20;
    v14 = -2147024809;
    if ( v13 )
      v14 = StringLengthWorkerW(v13, 0x7FFFFFFFuLL, pcchLength);
    v15 = pcchLength[0];
    v9 = v14;
    if ( v14 < 0 )
    {
LABEL_20:
      if ( a4 )
      {
        v10 = StringCchLengthW((const unsigned __int16 *)ExeName, 0x7FFFFFFFuLL, &v25);
        if ( v10 >= 0 )
        {
          v10 = StringCchCopyW(a4, *(unsigned int *)a5, (char *)ExeName);
          *(_DWORD *)a5 = v25 + 1;
        }
      }
      goto LABEL_21;
    }
    v16 = (_DWORD *)v25;
    v9 = 0;
    v17 = *(unsigned int *)v25;
    if ( (unsigned __int64)(v17 - 1) > 0x7FFFFFFE )
      v9 = -2147024809;
    if ( v9 < 0 )
    {
      if ( !*(_DWORD *)v25 )
        goto LABEL_19;
    }
    else
    {
      v9 = 0;
      if ( !*(_DWORD *)v25 )
        goto LABEL_35;
      v18 = 2147483646 - v17;
      v19 = (char *)v13 - a2;
      do
      {
        if ( !(v18 + v17) )
          break;
        v20 = *(_WORD *)&a2[v19];
        if ( !v20 )
          break;
        *(_WORD *)a2 = v20;
        a2 += 2;
        --v17;
      }
      while ( v17 );
      if ( !v17 )
      {
LABEL_35:
        a2 -= 2;
        v9 = -2147024774;
      }
    }
    *(_WORD *)a2 = 0;
LABEL_19:
    *v16 = v15 + 1;
    goto LABEL_20;
  }
  return (unsigned int)v8;
}
