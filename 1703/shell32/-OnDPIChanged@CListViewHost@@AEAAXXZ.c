/*
 * XREFs of ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x1803AF094
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800CC8F0 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x1800C3F88 (-__private_IsEnabledPreCheck@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@w.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800C9824 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCD24 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800CD134 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180101844 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_4d0146e342da8179da9ff11061b8e26a_::operator() @ 0x180111998 (_lambda_4d0146e342da8179da9ff11061b8e26a_--operator().c)
 */

void __fastcall CListViewHost::OnDPIChanged(CListViewHost *this)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // rdx
  int v5; // eax
  int v6[2]; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v8[2]; // [rsp+30h] [rbp-28h] BYREF
  const char *v9; // [rsp+38h] [rbp-20h]
  const char *v10; // [rsp+40h] [rbp-18h]
  __int16 v11; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  CListViewHost *v13; // [rsp+68h] [rbp+10h] BYREF

  v2 = CListViewHost::ResizeImageListsPerWorkArea(this);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      5913LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v2);
  wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsageToService(v3, 0, 1uLL);
  *(_QWORD *)v8 = retaddr;
  v10 = "OnDPIChanged";
  v11 = 5917;
  v13 = this;
  v9 = "shell\\shell32\\listviewhost.cpp";
  wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::__private_IsEnabledPreCheck(0LL, v4);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v6);
  v5 = lambda_4d0146e342da8179da9ff11061b8e26a_::operator()(&v13);
  if ( v5 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v5,
      (__int64)v6,
      (struct wil::ThreadErrorContext *)0x31C5E6,
      (__int64)v8);
  if ( *(_QWORD *)v6 )
    *(_DWORD *)(*(_QWORD *)v6 + 16LL) = v7;
  CListViewHost::FinishAndSaveBatchPositionChanges((CListViewHost *)((char *)this + 144), 1);
}
