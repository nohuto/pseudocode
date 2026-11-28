/*
 * XREFs of ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1801A54B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005F050 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _lambda_bd0822711666c45a506706233dab48c5_::operator() @ 0x18010C38C (_lambda_bd0822711666c45a506706233dab48c5_--operator().c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x18010D3AC (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault@@@wil@@SA_.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801A4FF8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1801A72A4 (-_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z.c)
 */

__int64 __fastcall _SetAppAsDefault__QIApplicationAssociationRegistration__CApplicationAssociationRegistration__UEAAJPEBG0W4ASSOCIATIONTYPE___Z(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        ASSOCIATIONTYPE a4)
{
  CApplicationAssociationRegistration *v5; // rcx
  unsigned int v6; // ebx
  bool v8; // dl
  int v9; // eax
  int v10; // edi
  int v11[2]; // [rsp+20h] [rbp-29h] BYREF
  int v12; // [rsp+2Ch] [rbp-1Dh]
  _QWORD v13[4]; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v14[2]; // [rsp+50h] [rbp+7h] BYREF
  const char *v15; // [rsp+58h] [rbp+Fh]
  __int64 v16; // [rsp+60h] [rbp+17h]
  __int16 v17; // [rsp+68h] [rbp+1Fh]
  unsigned __int16 *v18; // [rsp+70h] [rbp+27h] BYREF
  unsigned __int16 *v19; // [rsp+78h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]
  ASSOCIATIONTYPE v21; // [rsp+C8h] [rbp+7Fh] BYREF

  v21 = a4;
  v18 = a2;
  v19 = a3;
  v6 = 0;
  if ( wil::Feature<__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault>::__private_IsEnabled(a1) )
  {
    v13[0] = a1 - 8;
    v13[1] = &v21;
    v13[2] = &v18;
    v13[3] = &v19;
    *(_QWORD *)v14 = retaddr;
    v17 = 702;
    v15 = "internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp";
    v16 = 0LL;
    if ( wil::Feature<__WilFeatureTraits_Feature_AppDefaultsSetAppAsDefault>::__private_IsEnabled((__int64)v5) )
    {
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v11, v8);
      v9 = lambda_bd0822711666c45a506706233dab48c5_::operator()((__int64)v13);
      v10 = v9;
      if ( v9 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v9,
          (__int64)v11,
          (struct wil::ThreadErrorContext *)0x142CB80,
          (__int64)v14);
      if ( *(_QWORD *)v11 )
        *(_DWORD *)(*(_QWORD *)v11 + 16LL) = v12;
    }
    else
    {
      v10 = 0;
    }
    if ( v10 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2F6,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
        (const char *)(unsigned int)v10);
      return (unsigned int)v10;
    }
  }
  else
  {
    if ( (unsigned int)(v21 - 2) <= 1 )
      return (unsigned int)CApplicationAssociationRegistration::_SetAppAsDefault(v5, v18, v19, v21);
    return v6;
  }
}
