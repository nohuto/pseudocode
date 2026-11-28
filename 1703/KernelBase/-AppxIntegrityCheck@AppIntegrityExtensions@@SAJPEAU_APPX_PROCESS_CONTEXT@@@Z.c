/*
 * XREFs of ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180012930
 * Callers:
 *     AppXPreCreationExtension @ 0x180012C50 (AppXPreCreationExtension.c)
 * Callees:
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x180011408 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     GetStagedPackageOrigin @ 0x18001C980 (GetStagedPackageOrigin.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180020F30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     GetLastError @ 0x1800380B0 (GetLastError.c)
 *     CreateEventW @ 0x1800598E0 (CreateEventW.c)
 *     ?LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z @ 0x18006FA68 (-LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z.c)
 *     ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18006FAFC (-LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG.c)
 *     ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z @ 0x180075A3C (-GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z.c)
 *     ReservedForLocalUse::PackageListEntry::ClearPackageList @ 0x18007756C (ReservedForLocalUse--PackageListEntry--ClearPackageList.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     IsAppxValidatePackagesPresent @ 0x180088968 (IsAppxValidatePackagesPresent.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800C9914 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??_GPackageValidationData@AppIntegrityExtensions@@QEAAPEAXI@Z @ 0x1800D0698 (--_GPackageValidationData@AppIntegrityExtensions@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall AppIntegrityExtensions::AppxIntegrityCheck(struct _APPX_PROCESS_CONTEXT *a1)
{
  const WCHAR *v2; // rcx
  PVOID *v3; // rbx
  unsigned __int16 *v4; // r12
  _DWORD *v5; // rsi
  struct _SINGLE_LIST_ENTRY *v6; // r14
  LONG StagedPackageOrigin; // eax
  unsigned int v8; // edx
  int v9; // edi
  NTSTATUS v11; // eax
  int WindowsAppsLocation; // eax
  __int64 v13; // rdx
  HANDLE EventW; // rax
  signed int LastError; // eax
  NTSTATUS v16; // eax
  _TP_WORK *v17; // rcx
  int SubAuthority2; // [rsp+28h] [rbp-59h]
  PackageOrigin origin; // [rsp+68h] [rbp-19h] BYREF
  unsigned int v20; // [rsp+6Ch] [rbp-15h] BYREF
  struct ZuneMusicRepairer *v21; // [rsp+70h] [rbp-11h] BYREF
  PTP_WORK WorkReturn; // [rsp+78h] [rbp-9h] BYREF
  PSID Sid; // [rsp+80h] [rbp-1h] BYREF
  unsigned __int16 *v24; // [rsp+88h] [rbp+7h] BYREF
  struct _SINGLE_LIST_ENTRY *v25; // [rsp+90h] [rbp+Fh] BYREF
  PVOID Context; // [rsp+98h] [rbp+17h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+A0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  if ( !(unsigned __int8)IsAppxValidatePackagesPresent() )
    return 2147942520LL;
  ReservedForLocalUse::AppIntegrityEtw::LogInformation(
    &AppIntegrityProcessCreationStart,
    *((const unsigned __int16 **)a1 + 4));
  v2 = (const WCHAR *)*((_QWORD *)a1 + 4);
  v3 = 0LL;
  v24 = 0LL;
  v21 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  Sid = 0LL;
  v6 = 0LL;
  v25 = 0LL;
  WorkReturn = 0LL;
  v20 = 0;
  origin = PackageOrigin_Unknown;
  StagedPackageOrigin = GetStagedPackageOrigin(v2, &origin);
  v9 = StagedPackageOrigin;
  if ( StagedPackageOrigin > 0 )
    v9 = (unsigned __int16)StagedPackageOrigin | 0x80070000;
  if ( v9 < 0 )
  {
    v13 = 822LL;
    goto LABEL_37;
  }
  if ( origin == PackageOrigin_Store )
  {
    *(_DWORD *)IdentifierAuthority.Value = 0;
    *(_WORD *)&IdentifierAuthority.Value[4] = 4864;
    v11 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 2u, 0x200u, 0x1000u, 0, 0, 0, 0, 0, 0, &Sid);
    if ( v11 < 0 )
      v9 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x4B,
             (unsigned int)"onecore\\base\\appmodel\\trust\\trustlabelhelpersbase.cpp",
             (const char *)(unsigned int)v11,
             SubAuthority2);
    else
      v9 = 0;
    if ( v9 >= 0 )
    {
      WindowsAppsLocation = AppIntegrityExtensions::GetWindowsAppsLocation(&v24);
      v9 = WindowsAppsLocation;
      if ( WindowsAppsLocation < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x33C,
          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          (const char *)(unsigned int)WindowsAppsLocation,
          SubAuthority2);
      }
      else
      {
        ReservedForLocalUse::AppIntegrityEtw::LogInformation(
          &AppIntegrityDependencyGraphCheckStart,
          *((const unsigned __int16 **)a1 + 4));
        v4 = v24;
        v9 = AppIntegrityExtensions::GenerateListOfPackagesToValidate(a1, 1, v24, Sid, &v25, &v20, &v21);
        ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
          &AppIntegrityDependencyGraphCheckStop,
          *((const unsigned __int16 **)a1 + 4),
          v9);
        if ( v9 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x348,
            (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
            (const char *)(unsigned int)v9,
            SubAuthority2);
          v6 = v25;
          v3 = (PVOID *)v21;
          goto LABEL_6;
        }
        v6 = v25;
        v3 = (PVOID *)v21;
        if ( !v25->Next && !v21 )
          goto LABEL_6;
        EventW = CreateEventW(0LL, 1, 0, 0LL);
        *((_QWORD *)a1 + 5) = EventW;
        if ( !EventW )
        {
          LastError = GetLastError();
          v9 = LastError;
          if ( LastError > 0 )
            v9 = (unsigned __int16)LastError | 0x80070000;
          if ( v9 >= 0 )
            goto LABEL_6;
          v13 = 848LL;
          goto LABEL_37;
        }
        Context = 0LL;
        Common::GlobalHeap::Alloc(0x38uLL, &Context);
        v5 = Context;
        if ( Context )
        {
          *((_QWORD *)Context + 3) = Sid;
          v5[10] = v20;
          *((_QWORD *)v5 + 1) = v4;
          *((_QWORD *)v5 + 2) = a1;
          *((_QWORD *)v5 + 4) = v6;
          *((_QWORD *)v5 + 6) = v3;
        }
        else
        {
          v5 = 0LL;
        }
        if ( !v5 )
        {
          v9 = -2147024882;
          v13 = 857LL;
          goto LABEL_37;
        }
        v3 = 0LL;
        v21 = 0LL;
        v16 = TpAllocWork(&WorkReturn, AppIntegrityExtensions::ValidationThreadPoolCallback, v5, 0LL);
        v17 = WorkReturn;
        if ( v16 < 0 )
          v17 = 0LL;
        WorkReturn = v17;
        if ( !v17 )
        {
          v9 = v16 | 0x10000000;
          if ( v16 >= 0 )
            goto LABEL_6;
          v13 = 867LL;
          goto LABEL_37;
        }
        _InterlockedIncrement((volatile signed __int32 *)a1 + 14);
        TpPostWork(WorkReturn);
        v6 = v25;
        v3 = (PVOID *)v21;
      }
      v4 = v24;
      goto LABEL_6;
    }
    v13 = 827LL;
LABEL_37:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)v9,
      SubAuthority2);
  }
LABEL_6:
  if ( WorkReturn )
  {
    Sid = 0LL;
  }
  else
  {
    if ( v6 )
    {
      ReservedForLocalUse::PackageListEntry::ClearPackageList(v6);
      Common::GlobalHeap::Free(v6);
    }
    if ( v4 )
      Common::GlobalHeap::Free(v4);
    if ( v5 )
      AppIntegrityExtensions::PackageValidationData::`scalar deleting destructor'(v5, v8);
  }
  ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
    &AppIntegrityProcessCreationStop,
    *((const unsigned __int16 **)a1 + 4),
    v9);
  if ( v3 )
  {
    Common::GlobalHeap::Free(*v3);
    Common::GlobalHeap::Free(v3);
  }
  if ( Sid )
    RtlFreeSid(Sid);
  return (unsigned int)v9;
}
