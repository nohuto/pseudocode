/*
 * XREFs of ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18003967C
 * Callers:
 *     AppXPreCreationExtension @ 0x1800393E0 (AppXPreCreationExtension.c)
 * Callees:
 *     GetLastError @ 0x180019380 (GetLastError.c)
 *     GetStagedPackageOrigin @ 0x1800357A0 (GetStagedPackageOrigin.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18003774C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180037A08 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180039A80 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z @ 0x18003AF8C (-GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z.c)
 *     sub_18003B0E8 @ 0x18003B0E8 (sub_18003B0E8.c)
 *     ?LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z @ 0x180043460 (-LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z.c)
 *     ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x1800434FC (-LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG.c)
 *     CreateEventW @ 0x180053310 (CreateEventW.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     IsAppxValidatePackagesPresent @ 0x18007CE00 (IsAppxValidatePackagesPresent.c)
 */

__int64 __fastcall AppIntegrityExtensions::AppxIntegrityCheck(struct _APPX_PROCESS_CONTEXT *this)
{
  const WCHAR *v2; // rcx
  unsigned __int16 *v3; // r15
  _DWORD *v4; // rdi
  struct _SINGLE_LIST_ENTRY *v5; // rsi
  LONG StagedPackageOrigin; // eax
  int WindowsAppsLocation; // ebx
  NTSTATUS v9; // eax
  HANDLE EventW; // rax
  signed int LastError; // eax
  NTSTATUS v12; // eax
  _TP_WORK *v13; // rcx
  PTP_WORK WorkReturn; // [rsp+60h] [rbp-9h] BYREF
  PSID Sid; // [rsp+68h] [rbp-1h] BYREF
  unsigned int v16; // [rsp+70h] [rbp+7h] BYREF
  PackageOrigin origin; // [rsp+74h] [rbp+Bh] BYREF
  struct _SINGLE_LIST_ENTRY *v18; // [rsp+78h] [rbp+Fh] BYREF
  unsigned __int16 *v19; // [rsp+80h] [rbp+17h] BYREF
  PVOID Context; // [rsp+88h] [rbp+1Fh] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+90h] [rbp+27h] BYREF

  if ( !(unsigned __int8)IsAppxValidatePackagesPresent() )
    return 2147942520LL;
  ReservedForLocalUse::AppIntegrityEtw::LogInformation(
    &AppIntegrityProcessCreationStart,
    *((const unsigned __int16 **)this + 4));
  v2 = (const WCHAR *)*((_QWORD *)this + 4);
  v3 = 0LL;
  v19 = 0LL;
  v4 = 0LL;
  Sid = 0LL;
  v5 = 0LL;
  v18 = 0LL;
  WorkReturn = 0LL;
  v16 = 0;
  origin = PackageOrigin_Unknown;
  StagedPackageOrigin = GetStagedPackageOrigin(v2, &origin);
  WindowsAppsLocation = StagedPackageOrigin;
  if ( StagedPackageOrigin > 0 )
    WindowsAppsLocation = (unsigned __int16)StagedPackageOrigin | 0x80070000;
  if ( WindowsAppsLocation >= 0 && origin == PackageOrigin_Store )
  {
    *(_DWORD *)IdentifierAuthority.Value = 0;
    *(_WORD *)&IdentifierAuthority.Value[4] = 4864;
    v9 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 2u, 0x200u, 0x1000u, 0, 0, 0, 0, 0, 0, &Sid);
    WindowsAppsLocation = v9 | 0x10000000;
    if ( v9 >= 0 )
    {
      WindowsAppsLocation = AppIntegrityExtensions::GetWindowsAppsLocation(&v19);
      if ( WindowsAppsLocation >= 0 )
      {
        ReservedForLocalUse::AppIntegrityEtw::LogInformation(
          &AppIntegrityDependencyGraphCheckStart,
          *((const unsigned __int16 **)this + 4));
        v3 = v19;
        WindowsAppsLocation = AppIntegrityExtensions::GenerateListOfPackagesToValidate(this, 1, v19, Sid, &v18, &v16);
        ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
          &AppIntegrityDependencyGraphCheckStop,
          *((const unsigned __int16 **)this + 4),
          WindowsAppsLocation);
        v5 = v18;
        if ( WindowsAppsLocation < 0 || !v18->Next )
          goto LABEL_6;
        EventW = CreateEventW(0LL, 1, 0, 0LL);
        *((_QWORD *)this + 5) = EventW;
        if ( !EventW )
        {
          LastError = GetLastError();
          WindowsAppsLocation = LastError;
          if ( LastError > 0 )
            WindowsAppsLocation = (unsigned __int16)LastError | 0x80070000;
          goto LABEL_6;
        }
        Context = 0LL;
        Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x30, &Context);
        v4 = Context;
        if ( Context )
        {
          *((_QWORD *)Context + 3) = Sid;
          v4[10] = v16;
          *((_QWORD *)v4 + 1) = v3;
          *((_QWORD *)v4 + 2) = this;
          *((_QWORD *)v4 + 4) = v5;
        }
        else
        {
          v4 = 0LL;
        }
        if ( !v4 )
        {
          WindowsAppsLocation = -2147024882;
          goto LABEL_6;
        }
        v12 = TpAllocWork(&WorkReturn, AppIntegrityExtensions::ValidationThreadPoolCallback, v4, 0LL);
        v13 = WorkReturn;
        if ( v12 < 0 )
          v13 = 0LL;
        WorkReturn = v13;
        if ( !v13 )
        {
          WindowsAppsLocation = v12 | 0x10000000;
          goto LABEL_7;
        }
        _InterlockedIncrement((volatile signed __int32 *)this + 14);
        TpPostWork(WorkReturn);
        v5 = v18;
      }
      v3 = v19;
    }
  }
LABEL_6:
  if ( !WorkReturn )
  {
LABEL_7:
    if ( v5 )
    {
      sub_18003B0E8(v5);
      Common::GlobalHeap::Free(v5);
    }
    if ( v3 )
      Common::GlobalHeap::Free(v3);
    if ( v4 )
      Common::GlobalHeap::Free(v4);
    goto LABEL_13;
  }
  Sid = 0LL;
LABEL_13:
  ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
    &AppIntegrityProcessCreationStop,
    *((const unsigned __int16 **)this + 4),
    WindowsAppsLocation);
  if ( Sid )
    RtlFreeSid(Sid);
  return (unsigned int)WindowsAppsLocation;
}
