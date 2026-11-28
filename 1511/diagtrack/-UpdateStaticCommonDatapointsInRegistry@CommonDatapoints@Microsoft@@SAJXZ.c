/*
 * XREFs of ?UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ @ 0x18007C78C
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?GetDiskGeometry@CommonDatapoints@Microsoft@@CAJPEAK0@Z @ 0x18007C4BC (-GetDiskGeometry@CommonDatapoints@Microsoft@@CAJPEAK0@Z.c)
 *     ?RegSetCommonDatapointValue@CommonDatapoints@Microsoft@@CAJPEAUHKEY__@@KKPEAEK@Z @ 0x18007CC98 (-RegSetCommonDatapointValue@CommonDatapoints@Microsoft@@CAJPEAUHKEY__@@KKPEAEK@Z.c)
 *     ?DetermineInstallType@CommonDatapoints@Microsoft@@CAKXZ @ 0x18007CDC0 (-DetermineInstallType@CommonDatapoints@Microsoft@@CAKXZ.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18007CF48 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?RegGetStringValue@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEBG1PEAGK@Z @ 0x18007CFAC (-RegGetStringValue@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEBG1PEAGK@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

__int64 Microsoft::CommonDatapoints::UpdateStaticCommonDatapointsInRegistry(void)
{
  HMODULE v0; // rdi
  LSTATUS v1; // eax
  signed int v2; // ebx
  DWORDLONG ullTotalPhys; // rcx
  int v4; // eax
  int v5; // eax
  int v6; // eax
  HMODULE Library; // rax
  const unsigned __int16 *v8; // rdx
  HKEY v9; // rcx
  FARPROC ProcAddress; // rax
  int v11; // eax
  int v12; // ecx
  int v14; // eax
  unsigned int dwOptions; // [rsp+28h] [rbp-E0h]
  BOOLEAN IsPortable[8]; // [rsp+58h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A8h] BYREF
  int OutputBuffer; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int8 v19[4]; // [rsp+6Ch] [rbp-9Ch] BYREF
  unsigned __int8 v20[4]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int8 v21[4]; // [rsp+74h] [rbp-94h] BYREF
  unsigned int v22[2]; // [rsp+78h] [rbp-90h] BYREF
  ULONGLONG TotalMemoryInKilobytes; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v24; // [rsp+88h] [rbp-80h] BYREF
  _MEMORYSTATUSEX Buffer; // [rsp+98h] [rbp-70h] BYREF
  wchar_t v26; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v27[124]; // [rsp+DAh] [rbp-2Eh] BYREF
  __int16 v28; // [rsp+156h] [rbp+4Eh]
  unsigned __int16 v29; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v30[126]; // [rsp+15Ah] [rbp+52h] BYREF

  Buffer.dwLength = 0;
  memset_0(&Buffer.dwMemoryLoad, 0, 0x3CuLL);
  v26 = 0;
  memset_0(v27, 0, 0x7EuLL);
  *(_DWORD *)IsPortable = 0;
  *(_DWORD *)v20 = 0;
  hKey = 0LL;
  IsPortable[4] = 0;
  TotalMemoryInKilobytes = 0LL;
  v22[1] = 0;
  v22[0] = 0;
  v29 = 0;
  memset_0(v30, 0, sizeof(v30));
  *(_DWORD *)v19 = 0;
  v0 = 0LL;
  *(_DWORD *)v21 = 0;
  v1 = RegCreateKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
         0,
         0LL,
         0,
         0xF003Fu,
         0LL,
         &hKey,
         0LL);
  v2 = v1;
  if ( v1 )
  {
    if ( v1 <= 0 )
      goto LABEL_42;
    v2 = (unsigned __int16)v1 | 0x80070000;
    goto LABEL_40;
  }
  if ( hKey )
  {
    *(_DWORD *)v20 = GetActiveProcessorCount(0xFFFFu);
    v2 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x1Fu, 4u, v20, 4u);
    if ( v2 >= 0 )
    {
      Buffer.dwLength = 64;
      if ( !GlobalMemoryStatusEx(&Buffer) )
        goto LABEL_57;
      ullTotalPhys = 1LL;
      v4 = 0;
      while ( ullTotalPhys < Buffer.ullTotalPhys )
      {
        ullTotalPhys *= 2LL;
        if ( (unsigned int)++v4 >= 0x40 )
        {
          if ( ullTotalPhys < Buffer.ullTotalPhys )
          {
            ullTotalPhys = Buffer.ullTotalPhys;
            goto LABEL_13;
          }
          break;
        }
      }
      if ( ullTotalPhys - Buffer.ullTotalPhys > 0x1000000 )
      {
        ullTotalPhys >>= 1;
        if ( ullTotalPhys < Buffer.ullTotalPhys && Buffer.ullTotalPhys - ullTotalPhys > 0x1000000 )
          ullTotalPhys = Buffer.ullTotalPhys;
      }
LABEL_13:
      *(_DWORD *)IsPortable = ullTotalPhys >> 20;
      v2 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x23u, 4u, IsPortable, 4u);
      if ( v2 >= 0 )
      {
LABEL_57:
        if ( !GetPhysicallyInstalledSystemMemory(&TotalMemoryInKilobytes)
          || (*(_DWORD *)IsPortable = TotalMemoryInKilobytes >> 10,
              v2 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x28C1u, 4u, IsPortable, 4u),
              v2 >= 0) )
        {
          *(_DWORD *)IsPortable = IsOS(0x1Cu);
          v2 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x260u, 4u, IsPortable, 4u);
          if ( v2 >= 0 )
          {
            *(_DWORD *)IsPortable = PowerDeterminePlatformRoleEx(2LL);
            v5 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x1F89u, 4u, IsPortable, 4u);
            v2 = v5;
            if ( v5 )
            {
              if ( v5 > 0 )
                v2 = (unsigned __int16)v5 | 0x80070000;
            }
            else
            {
              *(_DWORD *)IsPortable = 0;
              if ( NtPowerInformation(PlatformInformation, 0LL, 0, &OutputBuffer, 1u) >= 0 )
              {
                v6 = *(_DWORD *)IsPortable;
                if ( (_BYTE)OutputBuffer )
                  v6 = 1;
                *(_DWORD *)IsPortable = v6;
              }
              v2 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x244Au, 4u, IsPortable, 4u);
              if ( v2 >= 0 )
              {
                *(_DWORD *)IsPortable = 0;
                if ( RtlCheckPortableOperatingSystem(&IsPortable[4]) < 0 )
                  goto LABEL_58;
                v14 = *(_DWORD *)IsPortable;
                if ( IsPortable[4] )
                  v14 = 1;
                *(_DWORD *)IsPortable = v14;
                v2 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x23EDu, 4u, IsPortable, 4u);
                if ( v2 >= 0 )
                {
LABEL_58:
                  *(_DWORD *)IsPortable = Microsoft::CommonDatapoints::DetermineInstallType();
                  v2 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x244Cu, 4u, IsPortable, 4u);
                  if ( v2 >= 0 )
                  {
                    if ( (int)Microsoft::CommonDatapoints::GetDiskGeometry(&v22[1], v22) < 0
                      || (v2 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                                 hKey,
                                 0x31B8u,
                                 4u,
                                 (unsigned __int8 *)&v22[1],
                                 4u),
                          v2 >= 0)
                      && (v2 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                                 hKey,
                                 0x31B9u,
                                 4u,
                                 (unsigned __int8 *)v22,
                                 4u),
                          v2 >= 0) )
                    {
                      Library = LoadLibraryExW(L"ReAgent.dll", 0LL, 0x800u);
                      v0 = Library;
                      if ( !Library )
                        goto LABEL_33;
                      ProcAddress = GetProcAddress(Library, "WinReIsWimBootEnabled");
                      if ( !ProcAddress )
                        goto LABEL_33;
                      *(_DWORD *)IsPortable = 0;
                      v11 = ((__int64 (__fastcall *)(_QWORD))ProcAddress)(0LL);
                      v12 = *(_DWORD *)IsPortable;
                      if ( v11 )
                        v12 = 1;
                      *(_DWORD *)IsPortable = v12;
                      v2 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x31BAu, 4u, IsPortable, 4u);
                      if ( v2 >= 0 )
                      {
LABEL_33:
                        v26 = 0;
                        v24 = 0LL;
                        if ( Microsoft::CommonDatapoints::RegGetStringValue(v9, v8, L"BuildLabEx", &v26, dwOptions)
                          || (v28 = 19456, swscanf_s(&v26, L"%*d.%*d.%*[^.].%[^.].%d-%d", &v29, 64LL, v19, v21) != 3)
                          || (v2 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x31C0u, 4u, v19, 4u),
                              v2 >= 0)
                          && (v2 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x31C1u, 4u, v21, 4u),
                              v2 >= 0)
                          && (v2 = StringCchLengthW(&v29, 0x40uLL, &v24), v2 >= 0)
                          && (v2 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                                     hKey,
                                     0x31C2u,
                                     1u,
                                     (unsigned __int8 *)&v29,
                                     2 * (int)v24 + 2),
                              v2 >= 0) )
                        {
                          v2 = 0;
                        }
                      }
LABEL_40:
                      if ( v0 )
                        FreeLibrary(v0);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_42:
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v2;
}
