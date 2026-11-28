/*
 * XREFs of ?SetPlaceholderStatesAsyncWithQos@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceholderCallback@@PEAUIQosRecorder@@@Z @ 0x18037E6C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005F050 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _lambda_b1de11e24e1ab9024992bc9d48a7a3d5_::operator() @ 0x18011012C (_lambda_b1de11e24e1ab9024992bc9d48a7a3d5_--operator().c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801A4FF8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudDownloadAndGo@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18037E29C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudDownloadAndGo@@@wil@@CAX_NW4Rep.c)
 */

__int64 __fastcall CFilePlaceholder::SetPlaceholderStatesAsyncWithQos(
        CFilePlaceholder *this,
        __int64 a2,
        __int64 a3,
        struct IFilePlaceholderCallback *a4)
{
  bool v4; // dl
  int v5; // eax
  __int64 v6; // r8
  int v7; // ebx
  __int64 v8; // rcx
  int v10[2]; // [rsp+20h] [rbp-60h] BYREF
  int v11; // [rsp+2Ch] [rbp-54h]
  __int64 v12[4]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v13[2]; // [rsp+50h] [rbp-30h] BYREF
  const char *v14; // [rsp+58h] [rbp-28h]
  const char *v15; // [rsp+60h] [rbp-20h]
  __int16 v16; // [rsp+68h] [rbp-18h]
  struct IFilePlaceholderCallback *v17; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  int v19; // [rsp+A8h] [rbp+28h] BYREF
  int v20; // [rsp+B0h] [rbp+30h] BYREF

  v20 = a3;
  v19 = a2;
  v17 = a4;
  v12[0] = (__int64)this - 16;
  LOBYTE(a2) = 3;
  v12[1] = (__int64)&v20;
  v12[2] = (__int64)&v19;
  v12[3] = (__int64)&v17;
  *(_QWORD *)v13 = retaddr;
  v15 = "SetPlaceholderStates";
  v16 = 635;
  v14 = "shell\\shell32\\fileplaceholder.cpp";
  wil::Feature<__WilFeatureTraits_Feature_CloudDownloadAndGo>::ReportUsageToService((__int64)this, a2, a3);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10, v4);
  v5 = lambda_b1de11e24e1ab9024992bc9d48a7a3d5_::operator()(v12);
  v7 = v5;
  if ( v5 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v5,
      (__int64)v10,
      (struct wil::ThreadErrorContext *)0x6AEDF7,
      (__int64)v13);
  v8 = *(_QWORD *)v10;
  if ( *(_QWORD *)v10 )
    *(_DWORD *)(*(_QWORD *)v10 + 16LL) = v11;
  if ( v7 >= 0 )
  {
    wil::Feature<__WilFeatureTraits_Feature_CloudDownloadAndGo>::ReportUsageToService(v8, 0LL, v6);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x2E4,
      (__int64)"shell\\shell32\\fileplaceholder.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
}
