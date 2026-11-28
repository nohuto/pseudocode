/*
 * XREFs of ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x1800CA2B0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHCreateSharedMutex @ 0x1800B0F28 (SHCreateSharedMutex.c)
 *     ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x1800CA3A8 (-_IsBurningNow@CCDBurn@@CAHXZ.c)
 *     FreeIDListArrayChild @ 0x1800D5560 (FreeIDListArrayChild.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E09B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Balloon@CCDBurn@@CAJXZ @ 0x18022EB3C (-_Balloon@CCDBurn@@CAJXZ.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180233B58 (-_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x180237C28 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 *     OpenFolderIfNotAlreadyOpen @ 0x180245C64 (OpenFolderIfNotAlreadyOpen.c)
 */

__int64 __fastcall CCDBurn::_NotifyThreadProc(__int64 a1)
{
  unsigned int v2; // ebx
  struct _ITEMIDLIST_ABSOLUTE **v3; // r15
  DWORD v4; // edi
  struct _ITEMIDLIST_ABSOLUTE **v5; // rdi
  __int64 v6; // rsi
  HANDLE hHandle; // [rsp+68h] [rbp-A0h] BYREF
  void *v8; // [rsp+70h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-90h] BYREF
  DWORD cSubKeys; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 v11[264]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR Name[264]; // [rsp+298h] [rbp+190h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_CDBurn_NotifyThread_Start);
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
          v8 = 0LL;
          if ( is_mul_ok(cSubKeys, 8uLL) && CTCoAllocPolicy::Alloc((void *)cSubKeys, 1u, 8LL * cSubKeys, &v8) >= 0 )
          {
            v2 = 0;
            v3 = (struct _ITEMIDLIST_ABSOLUTE **)v8;
            v4 = 0;
            if ( cSubKeys )
            {
              do
              {
                if ( RegEnumKeyW(hKey, v4, Name, 0x104u) )
                  break;
                if ( (int)StringCchCopyW((char *)v11, 260LL, (char *)L"\\\\?\\") >= 0
                  && (int)StringCchCatW(v11, 0x104uLL, Name) >= 0
                  && (int)StringCchCatW(v11, 0x104uLL, L"\\") >= 0
                  && (unsigned int)CCDBurn::_StagingAreaHasFiles(v11) )
                {
                  CCDBurn::_GetIDListForVolumeName(v11, &v3[v2++]);
                }
                ++v4;
              }
              while ( v4 < cSubKeys );
              if ( v2 && !(unsigned int)CCDBurn::_Balloon() )
              {
                v5 = v3;
                v6 = v2;
                do
                {
                  OpenFolderIfNotAlreadyOpen(*v5++);
                  --v6;
                }
                while ( v6 );
              }
            }
            FreeIDListArrayChild(v3, v2);
          }
        }
        RegCloseKey(hKey);
      }
      ReleaseMutex(hHandle);
    }
    CloseHandle(hHandle);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_CDBurn_NotifyThread_Stop);
  return 0LL;
}
