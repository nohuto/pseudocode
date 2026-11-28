/*
 * XREFs of ?_IsFileOwnedByTrustedInstaller@CLaunchHelper@CBrokeredLauncher@@CAJPEBGPEA_N@Z @ 0x1801D11DC
 * Callers:
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIAssociationArray@@PEBGPEAUIShellItem@@PEAW4AssocStatus@12@PEAPEAG@Z @ 0x1801D2D80 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIAssociationArray@@PEBGP.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18003BF1C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_IsFileOwnedByTrustedInstaller(
        const wchar_t *pszFileName,
        bool *pfOwnedByTrustedInstaller)
{
  HANDLE FileW; // rsi
  signed int LastError; // eax
  bool v5; // sf
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rcx
  signed int v9; // eax
  void *obj; // r14
  NTSTATUS v11; // eax
  signed int v12; // eax
  NTSTATUS OwnerSecurityDescriptor; // eax
  signed int v14; // eax
  void *v15; // rcx
  void *v16; // rdi
  NTSTATUS v17; // eax
  signed int v18; // eax
  unsigned int ulRequiredSize; // [rsp+40h] [rbp-40h] BYREF
  CLocalMemPtr<void> spsidTrustedInstaller; // [rsp+48h] [rbp-38h] BYREF
  CLocalMemPtr<void> spSD; // [rsp+50h] [rbp-30h] BYREF
  void *psidOwner[2]; // [rsp+58h] [rbp-28h] BYREF
  _UNICODE_STRING trustedInstaller; // [rsp+68h] [rbp-18h] BYREF
  unsigned __int8 fOwnerDefaulted; // [rsp+C0h] [rbp+40h] BYREF
  unsigned int ulSecurityDescriptorLength; // [rsp+C8h] [rbp+48h] BYREF

  psidOwner[1] = (void *)-2LL;
  FileW = CreateFileW(pszFileName, 0x80000000, 7u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW != (HANDLE)-1LL )
    goto LABEL_6;
  LastError = GetLastError();
  v5 = LastError < 0;
  if ( LastError > 0 )
    v5 = 1;
  if ( v5 )
  {
    *pfOwnedByTrustedInstaller = 1;
    return 0;
  }
  else
  {
LABEL_6:
    v7 = NtQuerySecurityObject(FileW, 1u, 0LL, 0, &ulSecurityDescriptorLength);
    v8 = 3221225473LL;
    if ( v7 >= 0 )
      v7 = -1073741823;
    if ( v7 == -1073741789 )
      goto LABEL_12;
    v9 = RtlNtStatusToDosError(v7);
    v6 = v9;
    if ( v9 > 0 )
      v6 = (unsigned __int16)v9 | 0x80070000;
    if ( v6 >= 0 )
    {
LABEL_12:
      spSD._obj = 0LL;
      v6 = CTLocalAllocPolicy::Alloc((void *)v8, 64, ulSecurityDescriptorLength, &spSD._obj);
      obj = spSD._obj;
      if ( v6 >= 0 )
      {
        v11 = NtQuerySecurityObject(FileW, 1u, spSD._obj, ulSecurityDescriptorLength, &ulSecurityDescriptorLength);
        v12 = RtlNtStatusToDosError(v11);
        v6 = v12;
        if ( v12 > 0 )
          v6 = (unsigned __int16)v12 | 0x80070000;
        if ( v6 >= 0 )
        {
          OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor(obj, psidOwner, &fOwnerDefaulted);
          v14 = RtlNtStatusToDosError(OwnerSecurityDescriptor);
          v6 = v14;
          if ( v14 > 0 )
            v6 = (unsigned __int16)v14 | 0x80070000;
          if ( v6 >= 0 )
          {
            spsidTrustedInstaller._obj = 0LL;
            ulRequiredSize = RtlLengthRequiredSid(6u);
            v6 = CTLocalAllocPolicy::Alloc(v15, 64, ulRequiredSize, &spsidTrustedInstaller._obj);
            v16 = spsidTrustedInstaller._obj;
            if ( v6 >= 0 )
            {
              *(_DWORD *)&trustedInstaller.Length = 2228256;
              trustedInstaller.Buffer = L"TrustedInstaller";
              v17 = RtlCreateServiceSid(&trustedInstaller, spsidTrustedInstaller._obj, &ulRequiredSize);
              v18 = RtlNtStatusToDosError(v17);
              v6 = v18;
              if ( v18 > 0 )
                v6 = (unsigned __int16)v18 | 0x80070000;
              if ( v6 >= 0 )
                *pfOwnedByTrustedInstaller = RtlEqualSid(psidOwner[0], v16) != 0;
            }
            spsidTrustedInstaller._obj = 0LL;
            LocalFree(v16);
          }
        }
      }
      spSD._obj = 0LL;
      LocalFree(obj);
    }
    CloseHandle(FileW);
  }
  return (unsigned int)v6;
}
