/*
 * XREFs of TryToResetToRecommendedApp @ 0x1800D46DC
 * Callers:
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x180068000 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     QueryUserAssocAndVerifyHash @ 0x1800699A0 (QueryUserAssocAndVerifyHash.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x180098514 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x180098830 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     GenerateUserAssocChangeNotification @ 0x18001CE38 (GenerateUserAssocChangeNotification.c)
 *     Template_zz @ 0x18001DDF8 (Template_zz.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001F694 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18001F738 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ??$ResetToRecommendedProgId@AEAPEBGAEAPEAG@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXAEAPEBGAEAPEAG@Z @ 0x18001F97C (--$ResetToRecommendedProgId@AEAPEBGAEAPEAG@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXAEA.c)
 *     ?StartActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXPEBG@Z @ 0x18001FA2C (-StartActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXPEBG@Z.c)
 *     ??1ResetToRecommendedApp@DefaultAssocTelemetry@@QEAA@XZ @ 0x18001FB1C (--1ResetToRecommendedApp@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x180021358 (-PostAppResetToast@@YAJPEBG00@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TryToResetToRecommendedApp(LPCWCH lpString1, unsigned __int16 *a2, const unsigned __int16 **a3)
{
  bool v3; // zf
  void **v7; // rdi
  HRESULT v9; // eax
  unsigned int v10; // edi
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  LPCWCH lpString1a; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v17[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  lpString1a = lpString1;
  v3 = byte_1805EC7B9 == 0;
  *a3 = 0LL;
  if ( v3 )
    return 2147500037LL;
  v7 = (void **)off_1804FA240;
  while ( CompareStringOrdinal(lpString1, -1, (LPCWCH)*v7, -1, 1) != 2 )
  {
    if ( ++v7 == &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable' )
      return 2147500037LL;
  }
  if ( _InterlockedExchange(&dword_1805EEC74, 1) == 1 )
    return 2147500037LL;
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"ResetToRecommendedApp");
  v17[0] = (volatile signed __int32 *)&DefaultAssocTelemetry::ResetToRecommendedApp::`vftable';
  DefaultAssocTelemetry::ResetToRecommendedApp::StartActivity(
    (DefaultAssocTelemetry::ResetToRecommendedApp *)v17,
    lpString1a);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v9 = CoCreateInstance(
         &CLSID_ApplicationAssociationRegistration,
         0LL,
         1u,
         &GUID_14ebcc88_2831_4fc8_a5df_9f36a81db12c,
         &ppv);
  v10 = v9;
  if ( v9 < 0 )
  {
    v14 = 550LL;
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(LPVOID, LPCWCH, const unsigned __int16 **))(*(_QWORD *)ppv + 128LL))(
           ppv,
           lpString1a,
           a3);
    v10 = v9;
    if ( v9 >= 0 )
    {
      GenerateUserAssocChangeNotification((unsigned __int16 *)lpString1a);
      v11 = PostAppResetToast(lpString1a, a2, *a3);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          565LL,
          (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
          (const char *)(unsigned int)v11);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
        Template_zz(v13, v12, *a3, lpString1a);
      DefaultAssocTelemetry::ResetToRecommendedApp::ResetToRecommendedProgId<unsigned short const * &,unsigned short * &>(
        (__int64)v17,
        &lpString1a,
        a3);
      wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v17,
        0);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      DefaultAssocTelemetry::ResetToRecommendedApp::~ResetToRecommendedApp(v17);
      _InterlockedExchange(&dword_1805EEC74, 0);
      return 2147500037LL;
    }
    byte_1805EC7B9 = 0;
    v14 = 562LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v14,
    (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
    (const char *)(unsigned int)v9);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  DefaultAssocTelemetry::ResetToRecommendedApp::~ResetToRecommendedApp(v17);
  _InterlockedExchange(&dword_1805EEC74, 0);
  return v10;
}
