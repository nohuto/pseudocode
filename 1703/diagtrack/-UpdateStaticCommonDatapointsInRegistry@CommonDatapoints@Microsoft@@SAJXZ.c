/*
 * XREFs of ?UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ @ 0x180062344
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?GetDiskGeometry@CommonDatapoints@Microsoft@@CAJPEAK0@Z @ 0x18005F9C8 (-GetDiskGeometry@CommonDatapoints@Microsoft@@CAJPEAK0@Z.c)
 *     ?RegSetCommonDatapointValue@CommonDatapoints@Microsoft@@CAJPEAUHKEY__@@KKPEAEK@Z @ 0x180062840 (-RegSetCommonDatapointValue@CommonDatapoints@Microsoft@@CAJPEAUHKEY__@@KKPEAEK@Z.c)
 *     ?DetermineInstallType@CommonDatapoints@Microsoft@@CAKXZ @ 0x180062B1C (-DetermineInstallType@CommonDatapoints@Microsoft@@CAKXZ.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180062C8C (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?RegGetStringValue@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEBG1PEAGK@Z @ 0x180062CEC (-RegGetStringValue@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEBG1PEAGK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 *     swscanf_s @ 0x180079D18 (swscanf_s.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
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
      goto LABEL_42;
    v2 = (unsigned __int16)v1 | 0x80070000;
    goto LABEL_40;
  }
  if ( hKey )
  {
    *(_DWORD *)v19 = GetActiveProcessorCount(0xFFFFu);
    v2 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x1Fu, 4u, v19, 4u);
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
                        v26[0] = 0;
                        v24 = 0LL;
                        if ( Microsoft::CommonDatapoints::RegGetStringValue(v9, v8, L"BuildLabEx", v26, dwOptions)
                          || (v26[63] = 19456,
                              swscanf_s(v26, L"%*d.%*d.%*[^.].%[^.].%d-%d", v27, 64LL, v22, &v22[4]) != 3)
                          || (v2 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(hKey, 0x31C0u, 4u, v22, 4u),
                              v2 >= 0)
                          && (v2 = Microsoft::CommonDatapoints::RegSetCommonDatapointValue(
                                     hKey,
                                     0x31C1u,
                                     4u,
                                     &v22[4],
                                     4u),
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
