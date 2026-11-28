/*
 * XREFs of ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18001EC88
 * Callers:
 *     AppXPreCreationExtension @ 0x18000B930 (AppXPreCreationExtension.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z @ 0x180009970 (-LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z.c)
 *     ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180009A0C (-LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG.c)
 *     ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z @ 0x180009C74 (-GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180009D24 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     GetStagedPackageOrigin @ 0x180020D40 (GetStagedPackageOrigin.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800227D4 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180022884 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     GetLastError @ 0x180026E20 (GetLastError.c)
 *     CreateEventW @ 0x180057E80 (CreateEventW.c)
 *     ReservedForLocalUse::PackageListEntry::ClearPackageList @ 0x1800742A4 (ReservedForLocalUse--PackageListEntry--ClearPackageList.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     IsAppxValidatePackagesPresent @ 0x18007D220 (IsAppxValidatePackagesPresent.c)
 */

__int64 __fastcall AppIntegrityExtensions::AppxIntegrityCheck(struct _APPX_PROCESS_CONTEXT *a1)
{
  const WCHAR *v2; // rcx
  unsigned __int16 *v3; // r12
  _DWORD *v4; // rdi
  struct _SINGLE_LIST_ENTRY *v5; // rsi
  LONG StagedPackageOrigin; // eax
  int v7; // ebx
  NTSTATUS v9; // eax
  int v10; // r14d
  int WindowsAppsLocation; // eax
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  HANDLE EventW; // rax
  signed int LastError; // eax
  NTSTATUS v16; // eax
  _TP_WORK *v17; // rcx
  PackageOrigin origin; // [rsp+68h] [rbp-9h] BYREF
  unsigned int v19; // [rsp+6Ch] [rbp-5h] BYREF
  PTP_WORK WorkReturn; // [rsp+70h] [rbp-1h] BYREF
  PSID Sid; // [rsp+78h] [rbp+7h] BYREF
  unsigned __int16 *v22; // [rsp+80h] [rbp+Fh] BYREF
  struct _SINGLE_LIST_ENTRY *v23; // [rsp+88h] [rbp+17h] BYREF
  PVOID Context; // [rsp+90h] [rbp+1Fh] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+98h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  if ( !(unsigned __int8)IsAppxValidatePackagesPresent() )
    return 2147942520LL;
  ReservedForLocalUse::AppIntegrityEtw::LogInformation(
    &AppIntegrityProcessCreationStart,
    *((const unsigned __int16 **)a1 + 4));
  v2 = (const WCHAR *)*((_QWORD *)a1 + 4);
  v3 = 0LL;
  v22 = 0LL;
  v4 = 0LL;
  Sid = 0LL;
  v5 = 0LL;
  v23 = 0LL;
  WorkReturn = 0LL;
  v19 = 0;
  origin = PackageOrigin_Unknown;
  StagedPackageOrigin = GetStagedPackageOrigin(v2, &origin);
  v7 = StagedPackageOrigin;
  if ( StagedPackageOrigin > 0 )
    v7 = (unsigned __int16)StagedPackageOrigin | 0x80070000;
  if ( v7 < 0 )
  {
    v12 = 801LL;
LABEL_33:
    v13 = (unsigned int)v7;
    goto LABEL_34;
  }
  if ( origin != PackageOrigin_Store )
    goto LABEL_6;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 4864;
  v9 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 2u, 0x200u, 0x1000u, 0, 0, 0, 0, 0, 0, &Sid);
  v10 = v9 | 0x10000000;
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x105,
      (__int64)"base\\appmodel\\trust\\trustlabelacehelpers.cpp",
      (const char *)(unsigned int)v10);
  v7 = v10;
  if ( v10 < 0 )
  {
    v13 = (unsigned int)v10;
    v12 = 806LL;
LABEL_34:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v12,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)v13);
    goto LABEL_6;
  }
  WindowsAppsLocation = AppIntegrityExtensions::GetWindowsAppsLocation(&v22);
  v7 = WindowsAppsLocation;
  if ( WindowsAppsLocation < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x327,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)WindowsAppsLocation);
    goto LABEL_46;
  }
  ReservedForLocalUse::AppIntegrityEtw::LogInformation(
    &AppIntegrityDependencyGraphCheckStart,
    *((const unsigned __int16 **)a1 + 4));
  v3 = v22;
  v7 = AppIntegrityExtensions::GenerateListOfPackagesToValidate(a1, 1, v22, Sid, &v23, &v19);
  ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
    &AppIntegrityDependencyGraphCheckStop,
    *((const unsigned __int16 **)a1 + 4),
    v7);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x332,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)v7);
    v5 = v23;
    goto LABEL_6;
  }
  v5 = v23;
  if ( v23->Next )
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)a1 + 5) = EventW;
    if ( !EventW )
    {
      LastError = GetLastError();
      v7 = LastError;
      if ( LastError > 0 )
        v7 = (unsigned __int16)LastError | 0x80070000;
      if ( v7 >= 0 )
        goto LABEL_6;
      v12 = 826LL;
      goto LABEL_33;
    }
    Context = 0LL;
    Common::GlobalHeap::Alloc(0x30uLL, &Context);
    v4 = Context;
    if ( Context )
    {
      *((_QWORD *)Context + 3) = Sid;
      v4[10] = v19;
      *((_QWORD *)v4 + 1) = v3;
      *((_QWORD *)v4 + 2) = a1;
      *((_QWORD *)v4 + 4) = v5;
    }
    else
    {
      v4 = 0LL;
    }
    if ( !v4 )
    {
      v7 = -2147024882;
      v12 = 834LL;
      goto LABEL_33;
    }
    v16 = TpAllocWork(&WorkReturn, AppIntegrityExtensions::ValidationThreadPoolCallback, v4, 0LL);
    v17 = WorkReturn;
    if ( v16 < 0 )
      v17 = 0LL;
    WorkReturn = v17;
    if ( !v17 )
    {
      v7 = v16 | 0x10000000;
      if ( v16 >= 0 )
        goto LABEL_6;
      v12 = 841LL;
      goto LABEL_33;
    }
    _InterlockedIncrement((volatile signed __int32 *)a1 + 14);
    TpPostWork(WorkReturn);
    v5 = v23;
LABEL_46:
    v3 = v22;
  }
LABEL_6:
  if ( WorkReturn )
  {
    Sid = 0LL;
  }
  else
  {
    if ( v5 )
    {
      ReservedForLocalUse::PackageListEntry::ClearPackageList(v5);
      Common::GlobalHeap::Free(v5);
    }
    if ( v3 )
      Common::GlobalHeap::Free(v3);
    if ( v4 )
      Common::GlobalHeap::Free(v4);
  }
  ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
    &AppIntegrityProcessCreationStop,
    *((const unsigned __int16 **)a1 + 4),
    v7);
  if ( Sid )
    RtlFreeSid(Sid);
  return (unsigned int)v7;
}
