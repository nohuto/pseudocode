/*
 * XREFs of ?PopulateFolder@CFilePlaceholder@@UEAAJXZ @ 0x18037E040
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005F050 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     _lambda_8e452b52a4fef6342a8a39341dc49a99_::operator() @ 0x18010FE34 (_lambda_8e452b52a4fef6342a8a39341dc49a99_--operator().c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801A4FF8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_OnDemandFolderPopulation@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18037E320 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_OnDemandFolderPopulation@@@wil@@CAX_.c)
 */

__int64 __fastcall CFilePlaceholder::PopulateFolder(CFilePlaceholder *this)
{
  bool v1; // dl
  int v2; // eax
  unsigned int v3; // ebx
  int v5[2]; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v7[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v8; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF

  v10 = (__int64)this - 16;
  v7[0] = retaddr;
  v7[1] = "shell\\shell32\\fileplaceholder.cpp";
  v7[2] = "PopulateFolder";
  v8 = 995;
  wil::Feature<__WilFeatureTraits_Feature_OnDemandFolderPopulation>::ReportUsageToService();
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v5, v1);
  v2 = lambda_8e452b52a4fef6342a8a39341dc49a99_::operator()(&v10);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v2,
      (__int64)v5,
      (struct wil::ThreadErrorContext *)0xA2788E,
      (__int64)v7);
  if ( *(_QWORD *)v5 )
    *(_DWORD *)(*(_QWORD *)v5 + 16LL) = v6;
  return v3;
}
