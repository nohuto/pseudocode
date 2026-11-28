/*
 * XREFs of ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800D0BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x180011408 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180020F30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     GetLastError @ 0x1800380B0 (GetLastError.c)
 *     WaitForSingleObjectEx @ 0x180038240 (WaitForSingleObjectEx.c)
 *     ?LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z @ 0x18006FA68 (-LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z.c)
 *     ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18006FAFC (-LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG.c)
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180071DC8 (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     TerminateProcess @ 0x180072470 (TerminateProcess.c)
 *     ReservedForLocalUse::PackageListEntry::ClearPackageList @ 0x18007756C (ReservedForLocalUse--PackageListEntry--ClearPackageList.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_GPackageValidationData@AppIntegrityExtensions@@QEAAPEAXI@Z @ 0x1800D0698 (--_GPackageValidationData@AppIntegrityExtensions@@QEAAPEAXI@Z.c)
 *     ?Repair@ZuneMusicRepairer@@QEAAJXZ @ 0x1800D0814 (-Repair@ZuneMusicRepairer@@QEAAJXZ.c)
 *     ?SqmAppxIntegrityEvaluation@ReservedForLocalUse@@YAXPEBGJ@Z @ 0x1800D0AF0 (-SqmAppxIntegrityEvaluation@ReservedForLocalUse@@YAXPEBGJ@Z.c)
 *     ReservedForLocalUse::PackageListEntry::TraverseToNextPackage @ 0x1800D0BA0 (ReservedForLocalUse--PackageListEntry--TraverseToNextPackage.c)
 */

void __fastcall AppIntegrityExtensions::ValidationThreadPoolCallback(
        PTP_CALLBACK_INSTANCE a1,
        unsigned int *a2,
        PTP_WORK a3)
{
  ZuneMusicRepairer *v3; // rcx
  void *v4; // rbx
  struct _SINGLE_LIST_ENTRY *v5; // r15
  unsigned int v6; // r13d
  signed int v7; // edi
  char v8; // r14
  _TP_WORK *v9; // r12
  int v11; // eax
  const unsigned __int16 **Package; // rdi
  unsigned __int64 v13; // rcx
  SIZE_T v14; // rax
  void *v15; // r12
  unsigned int v16; // edx
  int v17; // eax
  char v18; // r15
  int v19; // eax
  __int64 v20; // rdx
  void *v21; // rcx
  _QWORD *v22; // rcx
  void *v23; // rcx
  signed int LastError; // eax
  __int64 v25; // rdx
  void *v26; // rcx
  const unsigned __int16 **Next; // r14
  unsigned int v28; // [rsp+40h] [rbp-20h] BYREF
  struct _SINGLE_LIST_ENTRY *v29; // [rsp+48h] [rbp-18h] BYREF
  void *v30; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  unsigned int v33; // [rsp+B8h] [rbp+58h]

  v3 = (ZuneMusicRepairer *)*((_QWORD *)a2 + 6);
  v4 = 0LL;
  v33 = 0;
  v5 = 0LL;
  v6 = 0;
  v29 = 0LL;
  v7 = 0;
  v28 = 0;
  v8 = 1;
  v9 = a3;
  if ( v3 )
  {
    v11 = ZuneMusicRepairer::Repair(v3);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x192,
        (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)v11);
  }
  if ( !a2[10] )
  {
    v8 = 0;
    goto LABEL_33;
  }
  Package = (const unsigned __int16 **)**((_QWORD **)a2 + 4);
  if ( Package )
    --Package;
  v13 = a2[10];
  v30 = 0LL;
  v14 = 8 * v13;
  if ( !is_mul_ok(v13, 8uLL) )
    v14 = -1LL;
  Common::GlobalHeap::Alloc(v14, &v30);
  v15 = v30;
  if ( !v30 )
  {
    v7 = -2147024882;
    v20 = 422LL;
    goto LABEL_30;
  }
  Common::GlobalHeap::Free(0LL);
  v4 = v15;
  if ( Package )
  {
    v16 = 0;
    while ( v16 < a2[10] )
    {
      ReservedForLocalUse::AppIntegrityEtw::LogInformation(
        &AppModelRuntimeAppIntegrityPackageValidationRequired,
        *Package);
      *((_QWORD *)v15 + v33++) = *Package;
      Package = (const unsigned __int16 **)ReservedForLocalUse::PackageListEntry::TraverseToNextPackage((__int64)Package);
      if ( !Package )
        goto LABEL_15;
    }
    v7 = -2147483637;
    v20 = 427LL;
    goto LABEL_30;
  }
LABEL_15:
  v17 = AppxValidatePackages(v15, a2[10], 0LL, 1800000LL);
  v7 = v17;
  if ( v17 == -2147024638 )
  {
    ReservedForLocalUse::AppIntegrityEtw::LogInformation(
      &AppModelRuntimeAppIntegrityCheckTimedOut,
      *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 32LL));
    goto LABEL_17;
  }
  if ( v17 == -2147009284 )
  {
    v18 = 1;
    goto LABEL_18;
  }
  if ( v17 < 0 )
  {
    ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
      &AppModelRuntimeServerPackageValidationFailed,
      *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 32LL),
      v17);
    v20 = 460LL;
LABEL_30:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v20,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_31;
  }
LABEL_17:
  v18 = 0;
LABEL_18:
  v19 = AppIntegrityExtensions::GenerateListOfPackagesToValidate(
          *((struct _APPX_PROCESS_CONTEXT **)a2 + 2),
          0,
          *((unsigned __int16 **)a2 + 1),
          *((void **)a2 + 3),
          &v29,
          &v28,
          0LL);
  v6 = v28;
  v7 = v19;
  if ( v19 >= 0 )
  {
    if ( !v28 && !v18 )
      v8 = 0;
    v5 = v29;
    goto LABEL_32;
  }
  v5 = v29;
LABEL_31:
  ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
    &AppModelRuntimeAppIntegrityInfrastructureFailure,
    *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 32LL),
    v7);
LABEL_32:
  v9 = a3;
LABEL_33:
  v21 = (void *)*((_QWORD *)a2 + 3);
  if ( v21 )
    RtlFreeSid(v21);
  v22 = (_QWORD *)*((_QWORD *)a2 + 4);
  if ( v22 )
  {
    ReservedForLocalUse::PackageListEntry::ClearPackageList(v22);
    Common::GlobalHeap::Free(*((PVOID *)a2 + 4));
  }
  v23 = (void *)*((_QWORD *)a2 + 1);
  if ( v23 )
    Common::GlobalHeap::Free(v23);
  if ( v8 )
  {
    if ( WaitForSingleObjectEx(*(HANDLE *)(*((_QWORD *)a2 + 2) + 40LL), 0xFFFFFFFF, 0) )
    {
      if ( v7 >= 0 )
      {
        LastError = GetLastError();
        v7 = LastError;
        if ( LastError > 0 )
          v7 = (unsigned __int16)LastError | 0x80070000;
      }
    }
    v25 = *((_QWORD *)a2 + 2);
    v26 = *(void **)(v25 + 48);
    if ( v26 )
    {
      TerminateProcess(v26, 0x3CFCu);
      ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
        &AppModelRuntimeAppIntegrityAppTerminated,
        *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 32LL),
        v7);
    }
    else
    {
      ReservedForLocalUse::AppIntegrityEtw::LogInformation(
        &AppModelRuntimeAppIntegrityProcessTerminationFailed,
        *(const unsigned __int16 **)(v25 + 32));
    }
    if ( v7 < 0 )
    {
      if ( v7 == -2147467259 )
        v7 = -2147467260;
    }
    else
    {
      v7 = -2147467259;
    }
  }
  else
  {
    ReservedForLocalUse::AppIntegrityEtw::LogInformation(
      &AppModelRuntimeAppIntegrityValidationSuccessful,
      *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 32LL));
  }
  if ( v6 )
  {
    Next = (const unsigned __int16 **)v5->Next;
    if ( v5->Next )
      --Next;
    for ( ;
          Next;
          Next = (const unsigned __int16 **)ReservedForLocalUse::PackageListEntry::TraverseToNextPackage((__int64)Next) )
    {
      ReservedForLocalUse::AppIntegrityEtw::LogInformation(&AppModelRuntimeAppIntegrityPackageModified, *Next);
      ReservedForLocalUse::SqmAppxIntegrityEvaluation(*Next, (const unsigned __int16 *)(unsigned int)v7);
    }
  }
  if ( v5 )
  {
    ReservedForLocalUse::PackageListEntry::ClearPackageList(v5);
    Common::GlobalHeap::Free(v5);
  }
  CreateProcessExtensions::ReleaseAppXContext(*((PVOID *)a2 + 2));
  AppIntegrityExtensions::PackageValidationData::`scalar deleting destructor'(a2);
  TpReleaseWork(v9);
  Common::GlobalHeap::Free(v4);
}
