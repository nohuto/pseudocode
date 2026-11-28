/*
 * XREFs of _lambda_e14dae719a439946fdc25bf9b67195ed_::operator() @ 0x18011048C
 * Callers:
 *     _lambda_96f1580a475abedb5b0ccd0a97f888b6_::operator() @ 0x18010FF7C (_lambda_96f1580a475abedb5b0ccd0a97f888b6_--operator().c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005F050 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileProgress@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180062E9C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileProgress@@@wil@@CAX_NW4Repo.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180082DA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18009DB88 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _lambda_b9c59366b7b72eef8885827a75bce7b9_::operator() @ 0x1801102C8 (_lambda_b9c59366b7b72eef8885827a75bce7b9_--operator().c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1801960F8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801A4FF8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@@Z @ 0x18037D98C (-IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePla.c)
 */

__int64 __fastcall lambda_e14dae719a439946fdc25bf9b67195ed_::operator()(
        __int64 a1,
        struct IFilePlaceholderCallback *a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  int v5; // esi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  bool v11; // dl
  int v12; // eax
  __int64 v13; // r8
  int v14; // edi
  __int64 v15; // rcx
  _RTL_CRITICAL_SECTION *v16; // [rsp+28h] [rbp-49h] BYREF
  int v17[2]; // [rsp+30h] [rbp-41h] BYREF
  int v18; // [rsp+3Ch] [rbp-35h]
  unsigned int v19[2]; // [rsp+40h] [rbp-31h] BYREF
  const char *v20; // [rsp+48h] [rbp-29h]
  const char *v21; // [rsp+50h] [rbp-21h]
  __int16 v22; // [rsp+58h] [rbp-19h]
  CFilePlaceholder *v23[7]; // [rsp+60h] [rbp-11h] BYREF
  __int64 v24; // [rsp+98h] [rbp+27h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+2Fh] BYREF
  _QWORD v26[3]; // [rsp+A8h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  result = Windows::Internal::FilePlaceholderHelper::IFilePlaceholderCallback_ShouldContinue(
             **(Windows::Internal::FilePlaceholderHelper ***)a1,
             a2);
  if ( (int)result >= 0 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock(*(_QWORD *)(a1 + 8) + 88LL, &v16);
    v4 = *(_QWORD *)(a1 + 8);
    v5 = *(_DWORD *)(v4 + 156);
    memset(v26, 0, sizeof(v26));
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           (__int64)v26,
           (__int64 *)(v4 + 128));
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x29F,
        (__int64)"shell\\shell32\\fileplaceholder.cpp",
        (const char *)(unsigned int)v6);
LABEL_15:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v16);
      return v7;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v16);
    if ( (v5 & 2) == 0 && (**(_BYTE **)(a1 + 16) & 2) != 0 )
    {
      v24 = 0LL;
      LOBYTE(v8) = 102;
      v25 = 0x7FFFFFFFFFFFFFFFLL;
      v23[0] = *(CFilePlaceholder **)(a1 + 8);
      v23[1] = (CFilePlaceholder *)v26;
      v23[2] = *(CFilePlaceholder **)(a1 + 24);
      v23[3] = *(CFilePlaceholder **)(a1 + 32);
      v23[4] = (CFilePlaceholder *)&v24;
      v23[5] = (CFilePlaceholder *)&v25;
      v23[6] = *(CFilePlaceholder **)a1;
      *(_QWORD *)v19 = retaddr;
      v21 = "DownloadAndGoProgressUI";
      v22 = 681;
      v20 = "shell\\shell32\\fileplaceholder.cpp";
      wil::Feature<__WilFeatureTraits_Feature_CloudFileProgress>::ReportUsageToService(v9, v8, v10);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v17, v11);
      v12 = lambda_b9c59366b7b72eef8885827a75bce7b9_::operator()(v23);
      v14 = v12;
      if ( v12 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v12,
          (int)v17,
          (struct wil::ThreadErrorContext *)0x5C951C,
          (unsigned int)v19,
          (const struct DiagnosticsInfo *)v16);
      v15 = *(_QWORD *)v17;
      if ( *(_QWORD *)v17 )
        *(_DWORD *)(*(_QWORD *)v17 + 16LL) = v18;
      v7 = -2147023901;
      if ( v14 == -2147023901 )
        goto LABEL_15;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x2C7,
          (__int64)"shell\\shell32\\fileplaceholder.cpp",
          (const char *)(unsigned int)v14);
        v7 = v14;
        goto LABEL_15;
      }
      wil::Feature<__WilFeatureTraits_Feature_CloudFileProgress>::ReportUsageToService(v15, 0LL, v13);
    }
    v7 = 0;
    goto LABEL_15;
  }
  return result;
}
