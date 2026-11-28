/*
 * XREFs of ?RuntimeClassInitialize@CCachedLaunchUriRequest@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@UPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@PEAUILauncherOptions@System@4@@Z @ 0x1802D41B4
 * Callers:
 *     ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJPEAPEAVCCachedLaunchUriRequest@@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x1802C7064 (--$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800C9F38 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CloneUri@@YAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAPEAU123@@Z @ 0x1802CDAB4 (-CloneUri@@YAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAPEAU123@@Z.c)
 *     ?GetParentLifetime@CCachedLaunchUriRequest@@AEAAJPEAPEAUIUnknown@@@Z @ 0x1802D01EC (-GetParentLifetime@CCachedLaunchUriRequest@@AEAAJPEAPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCachedLaunchUriRequest::RuntimeClassInitialize(
        __int64 a1,
        struct Windows::Foundation::IUriRuntimeClass *a2,
        HSTRING a3,
        char a4,
        __int64 *a5,
        __int64 a6)
{
  struct IUnknown *v8; // r14
  CCachedLaunchUriRequest *v9; // rcx
  int ParentLifetime; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 v14; // rbx
  struct IUnknown *v16; // [rsp+20h] [rbp-20h] BYREF
  CDCompAbstractThumbnail *v17[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  HSTRING v19; // [rsp+70h] [rbp+30h] BYREF
  char v20; // [rsp+78h] [rbp+38h]

  v20 = a4;
  v19 = a3;
  v17[1] = (CDCompAbstractThumbnail *)-2LL;
  v8 = 0LL;
  v16 = 0LL;
  if ( (a4 & 2) != 0 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v16);
    ParentLifetime = CCachedLaunchUriRequest::GetParentLifetime(v9, &v16);
    v11 = ParentLifetime;
    if ( ParentLifetime < 0 )
    {
      v12 = 114LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)ParentLifetime);
      goto LABEL_15;
    }
    v8 = v16;
  }
  ParentLifetime = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(a1 + 72), &v19);
  v11 = ParentLifetime;
  if ( ParentLifetime < 0 )
  {
    v12 = 116LL;
    goto LABEL_9;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 104));
  ParentLifetime = CloneUri(a2, (struct Windows::Foundation::IUriRuntimeClass **)(a1 + 104));
  v11 = ParentLifetime;
  if ( ParentLifetime < 0 )
  {
    v12 = 120LL;
    goto LABEL_9;
  }
  *(_BYTE *)(a1 + 80) = v20;
  v13 = *a5;
  *a5 = 0LL;
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)(a1 + 88));
  *(_QWORD *)(a1 + 88) = v13;
  v14 = a6;
  if ( *(_QWORD *)(a1 + 96) != a6 )
  {
    if ( a6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a6 + 8LL))(a6);
    v17[0] = *(CDCompAbstractThumbnail **)(a1 + 96);
    *(_QWORD *)(a1 + 96) = v14;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
  }
  v16 = 0LL;
  v17[0] = *(CDCompAbstractThumbnail **)(a1 + 128);
  *(_QWORD *)(a1 + 128) = v8;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v17);
  v11 = 0;
LABEL_15:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v16);
  return v11;
}
