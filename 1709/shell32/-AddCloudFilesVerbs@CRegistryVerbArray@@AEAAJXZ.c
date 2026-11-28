/*
 * XREFs of ?AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x1803E0FB0
 * Callers:
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x18009C304 (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005F050 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800798E0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@wil@@CA.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801A4FF8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_2b4401c8d270e9d6284287ff05bd233f_::operator() @ 0x1803E0AC8 (_lambda_2b4401c8d270e9d6284287ff05bd233f_--operator().c)
 */

__int64 __fastcall CRegistryVerbArray::AddCloudFilesVerbs(HDSA *this, __int64 a2, enum FEATURE_CHANGE_TIME a3)
{
  bool v3; // dl
  int v4; // eax
  unsigned int v5; // ebx
  int v7[2]; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v9[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v10; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  HDSA *v12; // [rsp+60h] [rbp+8h] BYREF

  v9[0] = retaddr;
  v9[1] = "internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp";
  v9[2] = "AddStateRepoVerbs";
  v10 = 174;
  v12 = this;
  wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsageToService((__int64)this, a2, a3);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7, v3);
  v4 = lambda_2b4401c8d270e9d6284287ff05bd233f_::operator()(&v12);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v4,
      (__int64)v7,
      (struct wil::ThreadErrorContext *)0x561BE2,
      (__int64)v9);
  if ( *(_QWORD *)v7 )
    *(_DWORD *)(*(_QWORD *)v7 + 16LL) = v8;
  return v5;
}
