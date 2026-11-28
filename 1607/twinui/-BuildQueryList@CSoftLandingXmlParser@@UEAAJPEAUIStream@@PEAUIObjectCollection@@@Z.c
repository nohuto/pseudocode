/*
 * XREFs of ?BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z @ 0x180518A30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180511040 (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param_ea_180511040.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180514F40 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ??$Make@VCSoftLandingQueryEntry@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSoftLandingQueryEntry@@@12@XZ @ 0x180518790 (--$Make@VCSoftLandingQueryEntry@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCSoftLandingQueryEntry@@.c)
 *     ??$MismatchedElements@AEAHAEAH@SoftLandingTelemetry@@SAXAEAH0@Z @ 0x1805187F0 (--$MismatchedElements@AEAHAEAH@SoftLandingTelemetry@@SAXAEAH0@Z.c)
 *     ??$UnknownAttribute@AEAPEBG@SoftLandingTelemetry@@SAXAEAPEBG@Z @ 0x180518898 (--$UnknownAttribute@AEAPEBG@SoftLandingTelemetry@@SAXAEAPEBG@Z.c)
 *     ??1ParseXML@SoftLandingTelemetry@@QEAA@XZ @ 0x180518994 (--1ParseXML@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?EmptyQuery@SoftLandingTelemetry@@SAXXZ @ 0x18051907C (-EmptyQuery@SoftLandingTelemetry@@SAXXZ.c)
 *     ?MultipleRootElements@SoftLandingTelemetry@@SAXXZ @ 0x1805190EC (-MultipleRootElements@SoftLandingTelemetry@@SAXXZ.c)
 *     ?NoRootElement@SoftLandingTelemetry@@SAXXZ @ 0x18051915C (-NoRootElement@SoftLandingTelemetry@@SAXXZ.c)
 *     ?StartActivity@ParseXML@SoftLandingTelemetry@@QEAAXXZ @ 0x180519238 (-StartActivity@ParseXML@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?_UIAControlStringToValue@CSoftLandingXmlParser@@AEAAJPEBGPEAH@Z @ 0x180519550 (-_UIAControlStringToValue@CSoftLandingXmlParser@@AEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CSoftLandingXmlParser::BuildQueryList(
        CSoftLandingXmlParser *this,
        struct IStream *a2,
        struct IObjectCollection *a3)
{
  HRESULT v4; // eax
  int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  LPCWCH v8; // rdi
  int v9; // eax
  unsigned int (*v10)(void); // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  const unsigned __int16 *v13; // r8
  unsigned __int16 **v14; // rax
  unsigned __int64 v15; // r9
  CSoftLandingXmlParser *v16; // rcx
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // edx
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  int v25; // [rsp+30h] [rbp-D0h]
  int v26; // [rsp+34h] [rbp-CCh] BYREF
  void *ppvObject; // [rsp+38h] [rbp-C8h] BYREF
  LPCWCH v28; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+48h] [rbp-B8h] BYREF
  int v30; // [rsp+4Ch] [rbp-B4h] BYREF
  LPCWCH v31; // [rsp+50h] [rbp-B0h] BYREF
  int v32; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v33[4]; // [rsp+5Ch] [rbp-A4h] BYREF
  int v34; // [rsp+60h] [rbp-A0h] BYREF
  struct IObjectCollection *v35; // [rsp+68h] [rbp-98h]
  LPCWCH lpString2[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v37[40]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v35 = a3;
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v37,
    (__int64)"ParseXML");
  v37[0] = (__int64)&SoftLandingTelemetry::ParseXML::`vftable';
  SoftLandingTelemetry::ParseXML::StartActivity((SoftLandingTelemetry::ParseXML *)v37);
  ((void (__fastcall *)(struct IObjectCollection *))v35->lpVtbl->Clear)(v35);
  ppvObject = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObject);
  v4 = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
  v25 = v4;
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 23LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_79;
  }
  v4 = (*(__int64 (__fastcall **)(void *, struct IStream *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, a2);
  v25 = v4;
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 24LL;
    goto LABEL_9;
  }
  v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 4LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 25LL;
    goto LABEL_9;
  }
  v4 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 6LL, 200LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 26LL;
    goto LABEL_9;
  }
  v5 = v25;
  v29 = 0;
  v26 = 0;
  if ( v25 < 0 )
    goto LABEL_76;
  while ( 1 )
  {
    if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvObject + 200LL))(ppvObject) )
      goto LABEL_75;
    v32 = 0;
    v7 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 48LL))(ppvObject, &v32);
    v25 = v7;
    v5 = v7;
    if ( v7 < 0 || v7 == 1 || !v32 )
    {
      if ( v29 > 0 && !v26 )
      {
        v5 = 0;
        goto LABEL_78;
      }
      SoftLandingTelemetry::MismatchedElements<int &,int &>((__int64)&v29, (__int64)&v26);
LABEL_75:
      v5 = v25;
LABEL_76:
      if ( v5 == 1 )
        v5 = 0;
      goto LABEL_78;
    }
    if ( v32 != 1 )
    {
      if ( v32 != 15 )
        goto LABEL_55;
      if ( --v26 >= 0 )
        goto LABEL_55;
      SoftLandingTelemetry::MismatchedElements<int &,int &>((__int64)&v29, (__int64)&v26);
      v5 = -1072894419;
LABEL_78:
      v25 = v5;
      goto LABEL_79;
    }
    ++v29;
    if ( !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvObject + 160LL))(ppvObject) )
      ++v26;
    lpString2[0] = 0LL;
    if ( (*(int (__fastcall **)(void *, LPCWCH *, _BYTE *))(*(_QWORD *)ppvObject + 112LL))(ppvObject, lpString2, v33) >= 0 )
      break;
LABEL_52:
    v5 = v25;
LABEL_55:
    if ( v5 < 0 )
      goto LABEL_76;
  }
  Microsoft::WRL::Details::Make<CSoftLandingQueryEntry>((CSoftLandingQueryEntry **)&v28);
  v8 = v28;
  if ( !v28 )
  {
    v5 = -2147024882;
    v21 = 69LL;
    v20 = 2147942414LL;
    goto LABEL_67;
  }
  v30 = 0;
  v9 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 192LL))(ppvObject, &v30);
  v5 = v9;
  if ( v9 < 0 )
  {
    v20 = (unsigned int)v9;
    v21 = 71LL;
LABEL_67:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      (const char *)v20);
    goto LABEL_68;
  }
  if ( CompareStringOrdinal(L"Root", -1, lpString2[0], -1, 1) == 2 )
  {
    if ( !v30 )
    {
      *((_BYTE *)v8 + 16) = 1;
      goto LABEL_25;
    }
    SoftLandingTelemetry::MultipleRootElements();
LABEL_63:
    v5 = -1072894419;
    v25 = -1072894419;
    goto LABEL_68;
  }
  if ( !v30 )
  {
    SoftLandingTelemetry::NoRootElement();
    goto LABEL_63;
  }
LABEL_25:
  v10 = *(unsigned int (**)(void))(*(_QWORD *)ppvObject + 64LL);
  while ( 2 )
  {
    if ( !v10() )
    {
      v31 = 0LL;
      v28 = 0LL;
      if ( (*(int (__fastcall **)(void *, LPCWCH *, _BYTE *))(*(_QWORD *)ppvObject + 112LL))(ppvObject, &v31, v33) >= 0
        && (*(int (__fastcall **)(void *, LPCWCH *, _BYTE *))(*(_QWORD *)ppvObject + 128LL))(ppvObject, &v28, v33) >= 0 )
      {
        if ( CompareStringOrdinal(L"Id", -1, v31, -1, 1) == 2 )
        {
          v13 = (const unsigned __int16 *)v28;
          v14 = (unsigned __int16 **)(v8 + 20);
          v15 = -1LL;
          do
            ++v15;
          while ( v28[v15] );
        }
        else if ( CompareStringOrdinal(L"Class", -1, v31, -1, 1) == 2 )
        {
          v13 = (const unsigned __int16 *)v28;
          v14 = (unsigned __int16 **)(v8 + 16);
          v15 = -1LL;
          do
            ++v15;
          while ( v28[v15] );
        }
        else
        {
          if ( CompareStringOrdinal(L"Type", -1, v31, -1, 1) == 2 )
          {
            v34 = -1;
            if ( CSoftLandingXmlParser::_UIAControlStringToValue(v16, (const unsigned __int16 *)v28, &v34) >= 0 )
              *((_DWORD *)v8 + 5) = v34;
            goto LABEL_45;
          }
          if ( CompareStringOrdinal(L"Name", -1, v31, -1, 1) != 2 )
          {
            if ( CompareStringOrdinal(L"IgnoreCase", -1, v31, -1, 1) != 2 )
            {
              SoftLandingTelemetry::UnknownAttribute<unsigned short const * &>(&v31);
              goto LABEL_63;
            }
            *((_BYTE *)v8 + 17) = CompareStringOrdinal(L"true", -1, v28, -1, 1) == 2;
            goto LABEL_45;
          }
          v13 = (const unsigned __int16 *)v28;
          v14 = (unsigned __int16 **)(v8 + 12);
          v15 = -1LL;
          do
            ++v15;
          while ( v28[v15] );
        }
        _AllocStringWorker<CTCoAllocPolicy>(v12, v11, v13, v15, bIgnoreCase, v14);
      }
LABEL_45:
      v10 = *(unsigned int (**)(void))(*(_QWORD *)ppvObject + 72LL);
      continue;
    }
    break;
  }
  if ( v25 < 0 || (*(unsigned __int8 (__fastcall **)(LPCWCH))(*(_QWORD *)v8 + 24LL))(v8) )
  {
    SoftLandingTelemetry::EmptyQuery();
    goto LABEL_63;
  }
  v28 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v28);
  v17 = (**(__int64 (__fastcall ***)(LPCWCH, GUID *, LPCWCH *))v8)(v8, &GUID_00000000_0000_0000_c000_000000000046, &v28);
  v5 = v17;
  if ( v17 < 0 )
  {
    v19 = 132LL;
  }
  else
  {
    v17 = ((__int64 (__fastcall *)(struct IObjectCollection *, LPCWCH))v35->lpVtbl->AddObject)(v35, v28);
    v5 = v17;
    if ( v17 >= 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v28);
      v18 = *(_QWORD *)v8;
      v28 = 0LL;
      (*(void (__fastcall **)(LPCWCH))(v18 + 16))(v8);
      goto LABEL_52;
    }
    v19 = 133LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
    (const char *)(unsigned int)v17);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v28);
LABEL_68:
  if ( v8 )
    (*(void (__fastcall **)(LPCWCH))(*(_QWORD *)v8 + 16LL))(v8);
LABEL_79:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObject);
  v22 = v25;
  if ( v25 < 0 )
  {
    ((void (__fastcall *)(struct IObjectCollection *))v35->lpVtbl->Clear)(v35);
    v22 = v25;
  }
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v37, v22);
  SoftLandingTelemetry::ParseXML::~ParseXML((SoftLandingTelemetry::ParseXML *)v37);
  return (unsigned int)v5;
}
