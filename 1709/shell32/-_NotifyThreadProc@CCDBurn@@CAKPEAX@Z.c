/*
 * XREFs of ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x18008F040
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     FreeIDListArrayChild @ 0x180087104 (FreeIDListArrayChild.c)
 *     ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x18008F450 (-_IsBurningNow@CCDBurn@@CAHXZ.c)
 *     SHCreateSharedMutex @ 0x18008F898 (SHCreateSharedMutex.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BCE9C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800C9700 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_Balloon@CCDBurn@@CAJXZ @ 0x1801AE7E8 (-_Balloon@CCDBurn@@CAJXZ.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801B3430 (-_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x1801B73D4 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 *     OpenFolderIfNotAlreadyOpen @ 0x1803AE074 (OpenFolderIfNotAlreadyOpen.c)
 */

__int64 __fastcall CCDBurn::_NotifyThreadProc(__int64 a1)
{
  __int64 v1; // rcx
  HANDLE v2; // rbx
  unsigned int v4; // esi
  DWORD v5; // edi
  LPVOID *v6; // r14
  __int64 v7; // rdx
  int v8; // r9d
  unsigned __int16 *v9; // rcx
  unsigned __int16 v10; // ax
  __int64 v11; // rax
  unsigned __int16 *v12; // rcx
  __int64 v13; // rcx
  unsigned __int16 *v14; // rax
  int v15; // r9d
  __int64 v16; // rdx
  __int64 v17; // r8
  char *v18; // r10
  unsigned __int16 v19; // cx
  LPVOID *v20; // rdi
  __int64 v21; // rbp
  HANDLE hHandle; // [rsp+60h] [rbp-458h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-450h] BYREF
  DWORD cSubKeys[4]; // [rsp+70h] [rbp-448h] BYREF
  unsigned __int16 v25[264]; // [rsp+80h] [rbp-438h] BYREF
  WCHAR Name[264]; // [rsp+290h] [rbp-228h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, (__int64)&ShellTask_CDBurn_NotifyThread_Start);
  if ( (int)SHCreateSharedMutex(a1, L"CDBurnNotify", &hHandle) >= 0 )
  {
    v2 = hHandle;
    if ( !WaitForSingleObject(hHandle, 0) )
    {
      if ( !(unsigned int)CCDBurn::_IsBurningNow()
        && !RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
              0,
              0x20019u,
              &hKey) )
      {
        if ( !RegQueryInfoKeyA(hKey, 0LL, 0LL, 0LL, cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL) )
        {
          hHandle = 0LL;
          if ( is_mul_ok(cSubKeys[0], 8uLL)
            && CTCoAllocPolicy::Alloc((void *)cSubKeys[0], 1u, 8LL * cSubKeys[0], &hHandle) >= 0 )
          {
            v4 = 0;
            v5 = 0;
            v6 = (LPVOID *)hHandle;
            if ( cSubKeys[0] )
            {
              do
              {
                if ( RegEnumKeyW(hKey, v5, Name, 0x104u) )
                  break;
                v7 = 260LL;
                v8 = 0;
                v9 = v25;
                while ( v7 != -2147483386 )
                {
                  v10 = *(unsigned __int16 *)((char *)v9 + (char *)L"\\\\?\\" - (char *)v25);
                  if ( !v10 )
                    break;
                  *v9++ = v10;
                  if ( !--v7 )
                  {
                    --v9;
                    v8 = -2147024774;
                    break;
                  }
                }
                *v9 = 0;
                if ( v8 >= 0 && (int)StringCchCatW(v25, 0x104uLL, Name) >= 0 )
                {
                  v11 = 260LL;
                  v12 = v25;
                  do
                  {
                    if ( !*v12 )
                      break;
                    ++v12;
                    --v11;
                  }
                  while ( v11 );
                  v13 = v11 ? 260 - v11 : 0LL;
                  if ( v11 )
                  {
                    v14 = &v25[v13];
                    v15 = 0;
                    v16 = 260 - v13;
                    if ( v13 == 260 )
                      goto LABEL_38;
                    v17 = 2147483646LL;
                    v18 = (char *)((char *)L"\\" - (char *)v14);
                    while ( v17 )
                    {
                      v19 = *(unsigned __int16 *)((char *)v14 + (_QWORD)v18);
                      if ( !v19 )
                        break;
                      *v14 = v19;
                      --v17;
                      ++v14;
                      if ( !--v16 )
                        goto LABEL_38;
                    }
                    if ( !v16 )
                    {
LABEL_38:
                      --v14;
                      v15 = -2147024774;
                    }
                    *v14 = 0;
                    if ( v15 >= 0 && (unsigned int)CCDBurn::_StagingAreaHasFiles(v25) )
                      CCDBurn::_GetIDListForVolumeName(v25, (struct _ITEMIDLIST_ABSOLUTE **)&v6[v4++]);
                  }
                }
                ++v5;
              }
              while ( v5 < cSubKeys[0] );
              if ( v4 && !(unsigned int)CCDBurn::_Balloon() )
              {
                v20 = v6;
                v21 = v4;
                do
                {
                  OpenFolderIfNotAlreadyOpen(*v20++);
                  --v21;
                }
                while ( v21 );
              }
            }
            FreeIDListArrayChild(v6, v4);
          }
        }
        RegCloseKey(hKey);
      }
      ReleaseMutex(v2);
    }
    CloseHandle(v2);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v1, (__int64)&ShellTask_CDBurn_NotifyThread_Stop);
  return 0LL;
}
