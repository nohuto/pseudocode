/*
 * XREFs of ?UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ @ 0x18006A37C
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     swscanf_s @ 0x180006C14 (swscanf_s.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180033214 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?DetermineInstallType@CommonDatapoints@Microsoft@@CAKXZ @ 0x180065D28 (-DetermineInstallType@CommonDatapoints@Microsoft@@CAKXZ.c)
 *     ?GetDiskGeometry@CommonDatapoints@Microsoft@@CAJPEAK0@Z @ 0x180066378 (-GetDiskGeometry@CommonDatapoints@Microsoft@@CAJPEAK0@Z.c)
 *     ?RegGetStringValue@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEBG1PEAGK@Z @ 0x180069784 (-RegGetStringValue@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEBG1PEAGK@Z.c)
 *     ?RegSetCommonDatapointValue@CommonDatapoints@Microsoft@@CAJPEAUHKEY__@@KKPEAEK@Z @ 0x18006984C (-RegSetCommonDatapointValue@CommonDatapoints@Microsoft@@CAJPEAUHKEY__@@KKPEAEK@Z.c)
 */

__int64 Microsoft::CommonDatapoints::UpdateStaticCommonDatapointsInRegistry(void)
{
  HMODULE v0; // rdi
  LSTATUS v1; // eax
  int v2; // ebx
  DWORDLONG ullTotalPhys; // rcx
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  HMODULE Library; // rax
  const unsigned __int16 *v9; // rdx
  HKEY v10; // rcx
  FARPROC ProcAddress; // rax
  int v12; // eax
  int v13; // ecx
  DWORD dwOptions; // [rsp+28h] [rbp-E0h]
  BOOLEAN IsPortable[8]; // [rsp+58h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A8h] BYREF
  int OutputBuffer; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int8 v19[4]; // [rsp+6Ch] [rbp-9Ch] BYREF
  unsigned int v20; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v21; // [rsp+74h] [rbp-94h] BYREF
  unsigned __int8 v22[8]; // [rsp+78h] [rbp-90h] BYREF
  ULONGLONG TotalMemoryInKilobytes; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v24; // [rsp+88h] [rbp-80h] BYREF
  _MEMORYSTATUSEX Buffer; // [rsp+98h] [rbp-70h] BYREF
  wchar_t v26[64]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int16 v27[64]; // [rsp+158h] [rbp+50h] BYREF

  memset(&Buffer, 0, sizeof(Buffer));
  memset(v26, 0, sizeof(v26));
  *(_DWORD *)IsPortable = 0;
  *(_DWORD *)v19 = 0;
  hKey = 0LL;
  IsPortable[4] = 0;
  TotalMemoryInKilobytes = 0LL;
  v20 = 0;
  v21 = 0;
  memset(v27, 0, sizeof(v27));
  memset(v22, 0, sizeof(v22));
  v0 = 0LL;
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
      goto LABEL_50;
    v2 = (unsigned __int16)v1 | 0x80070000;
    goto LABEL_48;
  }
  if ( hKey )
  {
    *(_DWORD *)v19 = GetActiveProcessorCount(0xFFFFu);
    v2 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x1Fu, 4u, v19, 4u);
    if ( v2 >= 0 )
    {
      Buffer.dwLength = 64;
      if ( !GlobalMemoryStatusEx(&Buffer) )
        goto LABEL_56;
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
            goto LABEL_14;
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
LABEL_14:
      *(_DWORD *)IsPortable = ullTotalPhys >> 20;
      v2 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x23u, 4u, IsPortable, 4u);
      if ( v2 >= 0 )
      {
LABEL_56:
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
              goto LABEL_50;
            }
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
                goto LABEL_55;
              v7 = *(_DWORD *)IsPortable;
              if ( IsPortable[4] )
                v7 = 1;
              *(_DWORD *)IsPortable = v7;
              v2 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x23EDu, 4u, IsPortable, 4u);
              if ( v2 >= 0 )
              {
LABEL_55:
                *(_DWORD *)IsPortable = Microsoft::CommonDatapoints::DetermineInstallType();
                v2 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x244Cu, 4u, IsPortable, 4u);
                if ( v2 >= 0 )
                {
                  if ( (int)Microsoft::CommonDatapoints::GetDiskGeometry(&v20, &v21) < 0
                    || (v2 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                               hKey,
                               0x31B8u,
                               4u,
                               (unsigned __int8 *)&v20,
                               4u),
                        v2 >= 0)
                    && (v2 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                               hKey,
                               0x31B9u,
                               4u,
                               (unsigned __int8 *)&v21,
                               4u),
                        v2 >= 0) )
                  {
                    Library = LoadLibraryExW(L"ReAgent.dll", 0LL, 0x800u);
                    v0 = Library;
                    if ( !Library )
                      goto LABEL_39;
                    ProcAddress = GetProcAddress(Library, "WinReIsWimBootEnabled");
                    if ( !ProcAddress )
                      goto LABEL_39;
                    *(_DWORD *)IsPortable = 0;
                    v12 = ((__int64 (__fastcall *)(_QWORD))ProcAddress)(0LL);
                    v13 = *(_DWORD *)IsPortable;
                    if ( v12 )
                      v13 = 1;
                    *(_DWORD *)IsPortable = v13;
                    v2 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x31BAu, 4u, IsPortable, 4u);
                    if ( v2 >= 0 )
                    {
LABEL_39:
                      v26[0] = 0;
                      v24 = 0LL;
                      if ( (unsigned int)Microsoft::CommonDatapoints::RegGetStringValue(
                                           v10,
                                           v9,
                                           (const WCHAR *)L"BuildLabEx",
                                           (BYTE *)v26,
                                           dwOptions)
                        || (v26[63] = 19456, swscanf_s(v26, L"%*d.%*d.%*[^.].%[^.].%d-%d", v27, 64LL, v22, &v22[4]) != 3)
                        || (v2 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x31C0u, 4u, v22, 4u),
                            v2 >= 0)
                        && (v2 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x31C1u, 4u, &v22[4], 4u),
                            v2 >= 0)
                        && (v2 = StringCchLengthW(v27, 0x40uLL, &v24), v2 >= 0)
                        && (v2 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                                   hKey,
                                   0x31C2u,
                                   1u,
                                   (unsigned __int8 *)v27,
                                   2 * (int)v24 + 2),
                            v2 >= 0) )
                      {
                        v2 = 0;
                      }
                    }
LABEL_48:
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
LABEL_50:
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v2;
}
