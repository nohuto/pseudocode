/*
 * XREFs of ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x18007D550
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x18007D648 (-_IsBurningNow@CCDBurn@@CAHXZ.c)
 *     FreeIDListArrayChild @ 0x180086F14 (FreeIDListArrayChild.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     SHCreateSharedMutex @ 0x1800A7808 (SHCreateSharedMutex.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010896C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_Balloon@CCDBurn@@CAJXZ @ 0x18026FD68 (-_Balloon@CCDBurn@@CAJXZ.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180274A1C (-_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x180278A0C (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 *     OpenFolderIfNotAlreadyOpen @ 0x180437A48 (OpenFolderIfNotAlreadyOpen.c)
 */

__int64 __fastcall CCDBurn::_NotifyThreadProc(LPVOID a1)
{
  __int64 v1; // rcx
  unsigned int v3; // ebx
  struct _ITEMIDLIST_ABSOLUTE **v4; // r15
  DWORD v5; // edi
  struct _ITEMIDLIST_ABSOLUTE **v6; // rdi
  __int64 v7; // rsi
  HANDLE hHandle; // [rsp+68h] [rbp-A0h] BYREF
  void *v9; // [rsp+70h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-90h] BYREF
  DWORD cSubKeys; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 v12[264]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR Name[264]; // [rsp+298h] [rbp+190h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &ShellTask_CDBurn_NotifyThread_Start);
  if ( (int)SHCreateSharedMutex(a1, L"CDBurnNotify", &hHandle) >= 0 )
  {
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
        if ( !RegQueryInfoKeyA(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL) )
        {
          v9 = 0LL;
          if ( is_mul_ok(cSubKeys, 8uLL) && CTCoAllocPolicy::Alloc((void *)cSubKeys, 1u, 8LL * cSubKeys, &v9) >= 0 )
          {
            v3 = 0;
            v4 = (struct _ITEMIDLIST_ABSOLUTE **)v9;
            v5 = 0;
            if ( cSubKeys )
            {
              do
              {
                if ( RegEnumKeyW(hKey, v5, Name, 0x104u) )
                  break;
                if ( (int)StringCchCopyW(v12, 0x104uLL, L"\\\\?\\") >= 0
                  && (int)StringCchCatW(v12, 0x104uLL, Name) >= 0
                  && (int)StringCchCatW(v12, 0x104uLL, L"\\") >= 0
                  && (unsigned int)CCDBurn::_StagingAreaHasFiles(v12) )
                {
                  CCDBurn::_GetIDListForVolumeName(v12, &v4[v3++]);
                }
                ++v5;
              }
              while ( v5 < cSubKeys );
              if ( v3 && !(unsigned int)CCDBurn::_Balloon() )
              {
                v6 = v4;
                v7 = v3;
                do
                {
                  OpenFolderIfNotAlreadyOpen(*v6++);
                  --v7;
                }
                while ( v7 );
              }
            }
            FreeIDListArrayChild(v4, v3);
          }
        }
        RegCloseKey(hKey);
      }
      ReleaseMutex(hHandle);
    }
    CloseHandle(hHandle);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v1, &ShellTask_CDBurn_NotifyThread_Stop);
  return 0LL;
}
