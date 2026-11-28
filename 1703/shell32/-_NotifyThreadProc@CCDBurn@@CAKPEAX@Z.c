/*
 * XREFs of ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x180024950
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x180024D60 (-_IsBurningNow@CCDBurn@@CAHXZ.c)
 *     SHCreateSharedMutex @ 0x180025240 (SHCreateSharedMutex.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800940BC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     FreeIDListArrayChild @ 0x1800BB4C8 (FreeIDListArrayChild.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_Balloon@CCDBurn@@CAJXZ @ 0x1801AE198 (-_Balloon@CCDBurn@@CAJXZ.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801B2DEC (-_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x1801B6CA8 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 *     OpenFolderIfNotAlreadyOpen @ 0x1803AA514 (OpenFolderIfNotAlreadyOpen.c)
 */

__int64 __fastcall CCDBurn::_NotifyThreadProc(LPVOID a1)
{
  __int64 v1; // rcx
  HANDLE v2; // rbx
  unsigned int v4; // esi
  DWORD v5; // edi
  struct _ITEMIDLIST_ABSOLUTE **v6; // r14
  __int64 v7; // rdx
  int v8; // r9d
  unsigned __int16 *v9; // rcx
  unsigned __int16 v10; // ax
  __int64 v11; // rax
  unsigned __int16 *v12; // rcx
  int v13; // edx
  __int64 v14; // rcx
  unsigned __int16 *v15; // rax
  int v16; // r9d
  __int64 v17; // rdx
  __int64 v18; // r8
  char *v19; // r10
  unsigned __int16 v20; // cx
  struct _ITEMIDLIST_ABSOLUTE **v21; // rdi
  __int64 v22; // rbp
  HANDLE hHandle; // [rsp+60h] [rbp-458h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-450h] BYREF
  DWORD cSubKeys[4]; // [rsp+70h] [rbp-448h] BYREF
  unsigned __int16 v26[264]; // [rsp+80h] [rbp-438h] BYREF
  WCHAR Name[264]; // [rsp+290h] [rbp-228h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &ShellTask_CDBurn_NotifyThread_Start);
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
            v6 = (struct _ITEMIDLIST_ABSOLUTE **)hHandle;
            if ( cSubKeys[0] )
            {
              do
              {
                if ( RegEnumKeyW(hKey, v5, Name, 0x104u) )
                  break;
                v7 = 260LL;
                v8 = 0;
                v9 = v26;
                while ( v7 != -2147483386 )
                {
                  v10 = *(unsigned __int16 *)((char *)v9 + (char *)L"\\\\?\\" - (char *)v26);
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
                if ( v8 >= 0 && (int)StringCchCatW(v26, 0x104uLL, Name) >= 0 )
                {
                  v11 = 260LL;
                  v12 = v26;
                  do
                  {
                    if ( !*v12 )
                      break;
                    ++v12;
                    --v11;
                  }
                  while ( v11 );
                  v13 = -2147024809;
                  if ( v11 )
                  {
                    v13 = 0;
                    v14 = 260 - v11;
                  }
                  else
                  {
                    v14 = 0LL;
                  }
                  if ( v13 >= 0 )
                  {
                    v15 = &v26[v14];
                    v16 = 0;
                    v17 = 260 - v14;
                    if ( v14 == 260 )
                      goto LABEL_38;
                    v18 = 2147483646LL;
                    v19 = (char *)((char *)L"\\" - (char *)v15);
                    while ( v18 )
                    {
                      v20 = *(unsigned __int16 *)((char *)v15 + (_QWORD)v19);
                      if ( !v20 )
                        break;
                      *v15 = v20;
                      --v18;
                      ++v15;
                      if ( !--v17 )
                        goto LABEL_38;
                    }
                    if ( !v17 )
                    {
LABEL_38:
                      --v15;
                      v16 = -2147024774;
                    }
                    *v15 = 0;
                    if ( v16 >= 0 && (unsigned int)CCDBurn::_StagingAreaHasFiles(v26) )
                      CCDBurn::_GetIDListForVolumeName(v26, &v6[v4++]);
                  }
                }
                ++v5;
              }
              while ( v5 < cSubKeys[0] );
              if ( v4 && !(unsigned int)CCDBurn::_Balloon() )
              {
                v21 = v6;
                v22 = v4;
                do
                {
                  OpenFolderIfNotAlreadyOpen(*v21++);
                  --v22;
                }
                while ( v22 );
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
    TemplateEventDescriptor(v1, &ShellTask_CDBurn_NotifyThread_Stop);
  return 0LL;
}
