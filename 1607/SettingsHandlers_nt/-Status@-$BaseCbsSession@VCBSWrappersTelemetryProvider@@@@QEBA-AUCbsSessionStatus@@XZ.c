/*
 * XREFs of ?Status@?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEBA?AUCbsSessionStatus@@XZ @ 0x1801358A4
 * Callers:
 *     ?GetActualPayloadState@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@AEBA?AW4PayloadState@@AEBVCbsLanguageFeature@@@Z @ 0x18013482C (-GetActualPayloadState@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStor.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall BaseCbsSession<CBSWrappersTelemetryProvider>::Status(_QWORD *a1, __int64 a2)
{
  int v3; // eax
  bool v4; // zf
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v8; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+60h] [rbp+18h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64 *, int *, int *))(*(_QWORD *)*a1 + 72LL))(
         *a1,
         &v6,
         &v10,
         &v8,
         &v9);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x54,
      (__int64)"shell\\inc\\cbswrappers\\cbssession.h",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  v4 = v8 == 0;
  *(_DWORD *)(a2 + 4) = v9;
  result = a2;
  *(_BYTE *)a2 = !v4;
  return result;
}
