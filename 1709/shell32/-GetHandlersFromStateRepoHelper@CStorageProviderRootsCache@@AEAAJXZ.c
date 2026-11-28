/*
 * XREFs of ?GetHandlersFromStateRepoHelper@CStorageProviderRootsCache@@AEAAJXZ @ 0x18004214C
 * Callers:
 *     ?Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x180041BD4 (-Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ?SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0000U_GUID@@1111K@Z @ 0x18038BBF8 (-SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005F050 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialCloudFilesRegistration@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180062BF0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialCloudFilesRegistration@@@w.c)
 *     _lambda_9f4fc6f694a9a491c04d6cea10170e21_::operator() @ 0x180110750 (_lambda_9f4fc6f694a9a491c04d6cea10170e21_--operator().c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801A4FF8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

__int64 __fastcall CStorageProviderRootsCache::GetHandlersFromStateRepoHelper(
        CStorageProviderRootsCache *this,
        __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5[2]; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v7[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v8; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  CStorageProviderRootsCache *v10; // [rsp+60h] [rbp+8h] BYREF

  LOBYTE(a2) = 101;
  v7[0] = retaddr;
  v7[1] = "shell\\shell32\\syncrootmanager.cpp";
  v7[2] = "101_GetHandlersFromStateRepoHelper";
  v8 = 1081;
  v10 = this;
  wil::Feature<__WilFeatureTraits_Feature_CentennialCloudFilesRegistration>::ReportUsageToService(this, a2);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v5);
  v2 = lambda_9f4fc6f694a9a491c04d6cea10170e21_::operator()(&v10);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v2,
      (int)v5,
      (struct wil::ThreadErrorContext *)0x816BC4,
      (unsigned int)v7,
      *(const struct DiagnosticsInfo **)v5);
  if ( *(_QWORD *)v5 )
    *(_DWORD *)(*(_QWORD *)v5 + 16LL) = v6;
  return v3;
}
