/*
 * XREFs of ?Execute@ViewPinVerb@@UEAAJXZ @ 0x1805B7E40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18001ADC4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Stop@?$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z @ 0x1800AB6AC (-Stop@-$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180122420 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z @ 0x180122940 (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x180122AEC (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1805B0780 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$?0$$$V@ExecutePinVerb@SharedModelTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1805B5E90 (--$-0$$$V@ExecutePinVerb@SharedModelTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ??1ExecutePinVerb@SharedModelTelemetry@@QEAA@XZ @ 0x1805B7310 (--1ExecutePinVerb@SharedModelTelemetry@@QEAA@XZ.c)
 *     ?CreateNewLastGroup@ViewPinVerb@@AEAAJPEAPEAUITileViewInformation@@PEAPEAUIItemLayoutResolver@@@Z @ 0x1805B77DC (-CreateNewLastGroup@ViewPinVerb@@AEAAJPEAPEAUITileViewInformation@@PEAPEAUIItemLayoutResolver@@@.c)
 *     ?FindLastGroupInView@ViewPinVerb@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x1805B8B7C (-FindLastGroupInView@ViewPinVerb@@AEAAJAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z.c)
 *     ?PinTileToGroup@ViewPinVerb@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV?$ComPtr@UIItemLayoutResolver@@@34@@Z @ 0x1805B92C0 (-PinTileToGroup@ViewPinVerb@@AEAAJAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV-$ComP.c)
 *     ?PinTileToGroupAllowed@ViewPinVerb@@AEAA_NAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV?$ComPtr@UIItemLayoutResolver@@@34@@Z @ 0x1805B9658 (-PinTileToGroupAllowed@ViewPinVerb@@AEAA_NAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AE.c)
 *     ?SetGroupAsLastGroup@ViewPinVerb@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x1805BA144 (-SetGroupAsLastGroup@ViewPinVerb@@AEAAJAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z.c)
 *     ?CreateLayoutResolverForGroup@SharedStartModel@@YAJPEAUITileViewInformation@@IAEAV?$ComPtr@UIItemLayoutResolver@@@WRL@Microsoft@@@Z @ 0x1805BB470 (-CreateLayoutResolverForGroup@SharedStartModel@@YAJPEAUITileViewInformation@@IAEAV-$ComPtr@UIIte.c)
 */

__int64 __fastcall ViewPinVerb::Execute(ViewPinVerb *this, char a2)
{
  int LastGroupInView; // eax
  __int64 v4; // rbx
  __int64 v5; // rsi
  HSTRING_HEADER *v6; // rax
  int v7; // eax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int128 v11; // xmm0
  __int64 v12; // rdi
  int v13; // eax
  int Property; // eax
  __int64 v15; // rdx
  void *v16; // r14
  BOOL SecuritySet; // [rsp+20h] [rbp-E0h] BYREF
  struct ITileViewInformation *v19; // [rsp+28h] [rbp-D8h] BYREF
  struct IItemLayoutResolver *v20; // [rsp+30h] [rbp-D0h] BYREF
  struct ITileViewInformation *v21; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v23; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+68h] [rbp-98h]
  _BYTE v26[176]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v27[320]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  SharedModelTelemetry::ExecutePinVerb::ExecutePinVerb((SharedModelTelemetry::ExecutePinVerb *)v27, a2);
  v19 = 0LL;
  LastGroupInView = ViewPinVerb::FindLastGroupInView(this, &v19);
  if ( LastGroupInView < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      83LL,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
      (const char *)(unsigned int)LastGroupInView);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
  }
  v22 = 0LL;
  v25 = 0LL;
  LOBYTE(SecuritySet) = 1;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Shell.StartUI.StartUISettings",
    0x2Fu,
    0x2Eu);
  v4 = v25;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v22);
  if ( (int)RoGetActivationFactory(v4, &GUID_35cb89e1_52be_4083_b027_74aa83f61707, &v22) >= 0 )
  {
    v5 = v22;
    v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1806AF170);
    v7 = (*(__int64 (__fastcall **)(__int64, PVOID, BOOL *))(*(_QWORD *)v5 + 56LL))(
           v5,
           v6[1].Reserved.Reserved1,
           &SecuritySet);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        95LL,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
        (const char *)(unsigned int)v7);
  }
  v20 = 0LL;
  if ( !SecuritySet )
  {
    if ( !v19 || !(unsigned __int8)ViewPinVerb::PinTileToGroupAllowed(this, &v19, &v20) )
    {
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v20);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
      v8 = ViewPinVerb::CreateNewLastGroup(this, &v19, &v20);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 124LL;
        goto LABEL_26;
      }
      v8 = ViewPinVerb::SetGroupAsLastGroup(this, &v19);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 125LL;
        goto LABEL_26;
      }
    }
LABEL_24:
    v8 = ViewPinVerb::PinTileToGroup(this, &v19, &v20);
    v9 = v8;
    if ( v8 >= 0 )
    {
      wil::ActivityBase<1,0,5>::Stop((__int64)v27, 0);
      v9 = 0;
      goto LABEL_34;
    }
    v10 = 128LL;
    goto LABEL_26;
  }
  if ( !v19 )
  {
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v20);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
    v8 = ViewPinVerb::CreateNewLastGroup(this, &v19, &v20);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 105LL;
LABEL_26:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v10,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_34;
    }
    v8 = ViewPinVerb::SetGroupAsLastGroup(this, &v19);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 106LL;
      goto LABEL_26;
    }
    goto LABEL_21;
  }
  v11 = *(_OWORD *)((char *)this + 40);
  v21 = 0LL;
  v12 = *((_QWORD *)this + 7);
  *(_OWORD *)&hstringHeader.Reserved.Reserved1 = v11;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v21);
  v13 = (*(__int64 (__fastcall **)(__int64, HSTRING_HEADER *, struct ITileViewInformation **))(*(_QWORD *)v12 + 64LL))(
          v12,
          &hstringHeader,
          &v21);
  v9 = v13;
  if ( v13 >= 0 )
  {
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v26,
      v21);
    Property = TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty((__int64)v26, 4u, &v23);
    v9 = Property;
    if ( Property >= 0 )
    {
      Property = SharedStartModel::CreateLayoutResolverForGroup(v19, v23, &v20);
      v9 = Property;
      if ( Property >= 0 )
      {
        TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v26);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v21);
LABEL_21:
        v16 = &unk_180709778;
        if ( *((_DWORD *)this + 18) != 1 )
          v16 = &unk_180709770;
        (*(void (__fastcall **)(struct IItemLayoutResolver *, char *, void *))(*(_QWORD *)v20 + 56LL))(
          v20,
          (char *)this + 24,
          v16);
        goto LABEL_24;
      }
      v15 = 117LL;
    }
    else
    {
      v15 = 115LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v15,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
      (const char *)(unsigned int)Property);
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v26);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x71,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
      (const char *)(unsigned int)v13);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v21);
LABEL_34:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v20);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
  SharedModelTelemetry::ExecutePinVerb::~ExecutePinVerb((SharedModelTelemetry::ExecutePinVerb *)v27);
  return v9;
}
