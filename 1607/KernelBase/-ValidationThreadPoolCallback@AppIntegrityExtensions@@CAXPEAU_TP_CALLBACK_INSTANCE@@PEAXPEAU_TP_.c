/*
 * XREFs of ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800BE320
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z @ 0x180009970 (-LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z.c)
 *     ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180009A0C (-LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180009D24 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800227D4 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180022884 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     WaitForSingleObjectEx @ 0x180026C90 (WaitForSingleObjectEx.c)
 *     GetLastError @ 0x180026E20 (GetLastError.c)
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18006F67C (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     TerminateProcess @ 0x180070570 (TerminateProcess.c)
 *     ReservedForLocalUse::PackageListEntry::ClearPackageList @ 0x1800742A4 (ReservedForLocalUse--PackageListEntry--ClearPackageList.c)
 *     ?SqmAppxIntegrityEvaluation@ReservedForLocalUse@@YAXPEBGJ@Z @ 0x1800BE24C (-SqmAppxIntegrityEvaluation@ReservedForLocalUse@@YAXPEBGJ@Z.c)
 *     ReservedForLocalUse::PackageListEntry::TraverseToNextPackage @ 0x1800BE304 (ReservedForLocalUse--PackageListEntry--TraverseToNextPackage.c)
 */

void __fastcall AppIntegrityExtensions::ValidationThreadPoolCallback(
        PTP_CALLBACK_INSTANCE a1,
        unsigned int *a2,
        PTP_WORK a3)
{
  const unsigned __int16 ***v3; // rax
  const unsigned __int16 ***v4; // r14
  unsigned int v5; // r12d
  char v6; // r13
  __int64 v7; // r15
  const unsigned __int16 **Package; // rbx
  char v10; // si
  unsigned __int64 v11; // rcx
  __int64 v12; // rax
  signed int v13; // ebx
  PVOID v14; // r15
  int v15; // eax
  int v16; // eax
  void *v17; // rcx
  _QWORD *v18; // rcx
  void *v19; // rcx
  signed int LastError; // eax
  __int64 v21; // rdx
  void *v22; // rcx
  const unsigned __int16 **v23; // rsi
  PVOID P; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  unsigned int v26; // [rsp+88h] [rbp+48h] BYREF
  PTP_WORK Work; // [rsp+90h] [rbp+50h]
  PVOID v28; // [rsp+98h] [rbp+58h] BYREF

  Work = a3;
  v3 = (const unsigned __int16 ***)*((_QWORD *)a2 + 4);
  v4 = 0LL;
  v5 = 0;
  P = 0LL;
  v6 = 0;
  v26 = 0;
  v7 = 0LL;
  Package = *v3;
  v10 = 1;
  if ( *v3 )
    --Package;
  v11 = a2[10];
  v28 = 0LL;
  v12 = 8 * v11;
  if ( !is_mul_ok(v11, 8uLL) )
    v12 = -1LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)v12, &v28);
  if ( v28 )
  {
    if ( Package )
    {
      while ( (unsigned int)v7 < a2[10] )
      {
        ReservedForLocalUse::AppIntegrityEtw::LogInformation(
          &AppModelRuntimeAppIntegrityPackageValidationRequired,
          *Package);
        *((_QWORD *)v28 + v7) = *Package;
        v7 = (unsigned int)(v7 + 1);
        Package = (const unsigned __int16 **)ReservedForLocalUse::PackageListEntry::TraverseToNextPackage((__int64)Package);
        if ( !Package )
          goto LABEL_11;
      }
      v13 = -2147483637;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1A1,
        (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)0x8000000BLL);
      goto LABEL_7;
    }
LABEL_11:
    v14 = v28;
    v15 = AppxValidatePackages(v28, a2[10], 0LL, 1800000LL);
    v13 = v15;
    if ( v15 == -2147024638 )
    {
      ReservedForLocalUse::AppIntegrityEtw::LogInformation(
        &AppModelRuntimeAppIntegrityCheckTimedOut,
        *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 32LL));
    }
    else if ( v15 == -2147009284 )
    {
      v6 = 1;
    }
    else if ( v15 < 0 )
    {
      ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
        &AppModelRuntimeServerPackageValidationFailed,
        *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 32LL),
        v15);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1C2,
        (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_18;
    }
    v16 = AppIntegrityExtensions::GenerateListOfPackagesToValidate(
            *((struct _APPX_PROCESS_CONTEXT **)a2 + 2),
            0,
            *((unsigned __int16 **)a2 + 1),
            *((void **)a2 + 3),
            (struct _SINGLE_LIST_ENTRY **)&P,
            &v26);
    v5 = v26;
    v13 = v16;
    if ( v16 < 0 )
    {
      v4 = (const unsigned __int16 ***)P;
      goto LABEL_26;
    }
    if ( !v26 && !v6 )
      v10 = 0;
    v4 = (const unsigned __int16 ***)P;
LABEL_18:
    if ( v13 >= 0 )
      goto LABEL_27;
    goto LABEL_26;
  }
  v13 = -2147024882;
LABEL_7:
  v14 = v28;
LABEL_26:
  ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
    &AppModelRuntimeAppIntegrityInfrastructureFailure,
    *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 32LL),
    v13);
LABEL_27:
  v17 = (void *)*((_QWORD *)a2 + 3);
  if ( v17 )
    RtlFreeSid(v17);
  v18 = (_QWORD *)*((_QWORD *)a2 + 4);
  if ( v18 )
  {
    ReservedForLocalUse::PackageListEntry::ClearPackageList(v18);
    Common::GlobalHeap::Free(*((PVOID *)a2 + 4));
  }
  v19 = (void *)*((_QWORD *)a2 + 1);
  if ( v19 )
    Common::GlobalHeap::Free(v19);
  if ( v10 )
  {
    if ( WaitForSingleObjectEx(*(HANDLE *)(*((_QWORD *)a2 + 2) + 40LL), 0xFFFFFFFF, 0) )
    {
      if ( v13 >= 0 )
      {
        LastError = GetLastError();
        v13 = LastError;
        if ( LastError > 0 )
          v13 = (unsigned __int16)LastError | 0x80070000;
      }
    }
    v21 = *((_QWORD *)a2 + 2);
    v22 = *(void **)(v21 + 48);
    if ( v22 )
    {
      TerminateProcess(v22, 0x3CFCu);
      ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
        &AppModelRuntimeAppIntegrityAppTerminated,
        *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 32LL),
        v13);
    }
    else
    {
      ReservedForLocalUse::AppIntegrityEtw::LogInformation(
        &AppModelRuntimeAppIntegrityProcessTerminationFailed,
        *(const unsigned __int16 **)(v21 + 32));
    }
    if ( v13 < 0 )
    {
      if ( v13 == -2147467259 )
        v13 = -2147467260;
    }
    else
    {
      v13 = -2147467259;
    }
  }
  else
  {
    ReservedForLocalUse::AppIntegrityEtw::LogInformation(
      &AppModelRuntimeAppIntegrityValidationSuccessful,
      *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 32LL));
  }
  if ( v5 )
  {
    v23 = *v4;
    if ( *v4 )
      --v23;
    for ( ; v23; v23 = (const unsigned __int16 **)ReservedForLocalUse::PackageListEntry::TraverseToNextPackage((__int64)v23) )
    {
      ReservedForLocalUse::AppIntegrityEtw::LogInformation(&AppModelRuntimeAppIntegrityPackageModified, *v23);
      ReservedForLocalUse::SqmAppxIntegrityEvaluation(*v23, (const unsigned __int16 *)(unsigned int)v13);
    }
  }
  if ( v4 )
  {
    ReservedForLocalUse::PackageListEntry::ClearPackageList(v4);
    Common::GlobalHeap::Free(v4);
  }
  CreateProcessExtensions::ReleaseAppXContext(*((PVOID *)a2 + 2));
  Common::GlobalHeap::Free(a2);
  TpReleaseWork(Work);
  Common::GlobalHeap::Free(v14);
}
