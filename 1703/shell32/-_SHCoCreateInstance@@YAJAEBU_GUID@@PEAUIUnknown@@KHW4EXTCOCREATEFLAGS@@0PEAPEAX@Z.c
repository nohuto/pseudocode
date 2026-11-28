/*
 * XREFs of ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180034474
 * Callers:
 *     SHExtCoCreateInstanceString @ 0x180019F38 (SHExtCoCreateInstanceString.c)
 *     _anonymous_namespace_::_CreateInstanceStorageProviderHandler @ 0x18001AD00 (_anonymous_namespace_--_CreateInstanceStorageProviderHandler.c)
 *     DCA_SHExtCoCreateInstance @ 0x180033EA0 (DCA_SHExtCoCreateInstance.c)
 *     SHExtCoCreateInstance @ 0x1800343D0 (SHExtCoCreateInstance.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18006F550 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     ?CreateInstance@CInstClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180107720 (-CreateInstance@CInstClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CLayoutDefinition@@QEAA@PEAUIStream@@PEAVCLayoutFolder@@@Z @ 0x18018FE78 (--0CLayoutDefinition@@QEAA@PEAUIStream@@PEAVCLayoutFolder@@@Z.c)
 *     ?SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801A8028 (-SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DropOnHandler@CBurnAudioCDExtension@@AEAAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIDataObject@@@Z @ 0x1801B02B8 (-_DropOnHandler@CBurnAudioCDExtension@@AEAAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIDataObject@@@Z.c)
 *     ?_TryCLSID@CCDBurn@@CAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@H0PEAPEAX@Z @ 0x1801B7B78 (-_TryCLSID@CCDBurn@@CAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@H0PEAPEAX@Z.c)
 *     ?InvokeShellExecuteHook@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAU_SHELLEXECUTEINFOW@@PEAJ@Z @ 0x1801BB7F4 (-InvokeShellExecuteHook@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAU_SHELLEXECUTEINFOW@@PEAJ@Z.c)
 *     ?SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801D6464 (-SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     SHSimulateDropOnClsid @ 0x1801EC900 (SHSimulateDropOnClsid.c)
 *     ?_CreateInstance@CCategoryProvider@@AEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18020A5B8 (-_CreateInstance@CCategoryProvider@@AEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     SHCoCreateInstanceWorker @ 0x180249630 (SHCoCreateInstanceWorker.c)
 *     SHExtCoCreateInstanceCheckCategory @ 0x1802496C0 (SHExtCoCreateInstanceCheckCategory.c)
 *     SHExtCoCreateLocalServerLowIL @ 0x1802497D0 (SHExtCoCreateLocalServerLowIL.c)
 *     ?_InvokeStatic@CFindExtensionsMenu@@AEAAXI@Z @ 0x180262684 (-_InvokeStatic@CFindExtensionsMenu@@AEAAXI@Z.c)
 *     ?_Notify@CNotifyUserPictureChangeTask@@AEAAXXZ @ 0x1802648E8 (-_Notify@CNotifyUserPictureChangeTask@@AEAAXXZ.c)
 *     ?_QueryCallForAttributes@CCLSIDInfoCache@@AEBAKAEBUCLSID_CACHE_ENTRY@@KK@Z @ 0x18026E3BC (-_QueryCallForAttributes@CCLSIDInfoCache@@AEBAKAEBUCLSID_CACHE_ENTRY@@KK@Z.c)
 *     ?_OnUserProfileReset@@YAXXZ @ 0x180273490 (-_OnUserProfileReset@@YAXXZ.c)
 *     ?_InitializeClient@CLayoutFolderCB@@IEAAJXZ @ 0x18029D084 (-_InitializeClient@CLayoutFolderCB@@IEAAJXZ.c)
 *     ?InitURLSearchHooks@@YAXXZ @ 0x1802D5570 (-InitURLSearchHooks@@YAXXZ.c)
 *     ?Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z @ 0x1802DEB90 (-Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z @ 0x1802E6DEC (-_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z.c)
 *     ?InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z @ 0x1802EA0A4 (-InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z.c)
 *     ?Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1803198B0 (-Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x1803739D8 (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     _anonymous_namespace_::CreateInstanceBannerHandler @ 0x1803875C8 (_anonymous_namespace_--CreateInstanceBannerHandler.c)
 *     ?GetCustomStateHandler@CStorageProviderInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180387C60 (-GetCustomStateHandler@CStorageProviderInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetThumbnailProvider@CStorageProviderInfo@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180388720 (-GetThumbnailProvider@CStorageProviderInfo@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z @ 0x18041CB94 (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z.c)
 *     ?SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1804D65B8 (-SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICAT.c)
 * Callees:
 *     ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x180034750 (-_ShouldLoadShellExt@@YA-AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z.c)
 *     ?ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180067CA0 (-ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     DllGetClassObject @ 0x18006BA40 (DllGetClassObject.c)
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18006C200 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ?_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z @ 0x1800A3FA0 (-_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateFromDll@@YAJPEBGAEBU_GUID@@PEAUIUnknown@@1PEAPEAX@Z @ 0x18024912C (-_CreateFromDll@@YAJPEBGAEBU_GUID@@PEAUIUnknown@@1PEAPEAX@Z.c)
 */

__int64 __fastcall _SHCoCreateInstance(
        const struct _GUID *a1,
        IUnknown *a2,
        DWORD a3,
        int a4,
        int a5,
        IID *a6,
        LPVOID *a7)
{
  HRESULT ClassObject; // ebx
  unsigned int v11; // r9d
  _QWORD *pShimData; // rbx
  void (__fastcall *v13)(unsigned __int16 *, const struct _GUID *, _QWORD, GUID *, LPVOID *); // rbx
  int (*v14)(struct IClassFactory *, struct IUnknown *, const struct _GUID *, void **); // rax
  int v15; // eax
  void (*v16)(void); // rax
  int v17; // esi
  const WCHAR *FileNameW; // rax
  int v19; // r14d
  IID *v20; // r13
  int ShouldLoadShellExt; // eax
  DWORD v22; // r8d
  struct IUnknown *v23; // r15
  HRESULT Instance; // eax
  unsigned int v26; // r9d
  int v28; // [rsp+34h] [rbp-CCh] BYREF
  IID *riid; // [rsp+38h] [rbp-C8h]
  LPUNKNOWN pUnkOuter; // [rsp+40h] [rbp-C0h]
  LPVOID ppv; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v32[80]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v34[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  pUnkOuter = a2;
  riid = a6;
  *a7 = 0LL;
  ClassObject = -2147467259;
  if ( (int)SHStringFromGUIDW(a1, v32, 39LL) < 0 )
    return (unsigned int)ClassObject;
  v28 = 0;
  pszPath[0] = 0;
  if ( (a3 & 1) != 0 && (a5 & 1) == 0 )
  {
    *a7 = 0LL;
    ClassObject = DllGetClassObject(a1, &GUID_00000001_0000_0000_c000_000000000046, &ppv);
    if ( ClassObject >= 0 )
    {
      pShimData = NtCurrentPeb()->pShimData;
      if ( pShimData )
        v13 = (void (__fastcall *)(unsigned __int16 *, const struct _GUID *, _QWORD, GUID *, LPVOID *))pShimData[493];
      else
        v13 = 0LL;
      if ( v13 && (int)_GetServerInfo(L"\\InProcServer32", a1, v34, v11, 0LL) >= 0 )
        v13(v34, a1, 0LL, &GUID_00000001_0000_0000_c000_000000000046, &ppv);
      v14 = *(int (**)(struct IClassFactory *, struct IUnknown *, const struct _GUID *, void **))(*(_QWORD *)ppv + 24LL);
      if ( v14 == ECFCreateInstance )
        v15 = ECFCreateInstance((struct IClassFactory *)ppv, a2, a6, a7);
      else
        v15 = ((__int64 (__fastcall *)(LPVOID, IUnknown *, IID *, LPVOID *))v14)(ppv, a2, a6, a7);
      ClassObject = v15;
      v16 = *(void (**)(void))(*(_QWORD *)ppv + 16LL);
      if ( (char *)v16 == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
        Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release((CWebBrowserUtils *)ppv);
      else
        v16();
    }
    if ( (int)(ClassObject + 0x80000000) < 0 || ClassObject == -2147467262 )
      return (unsigned int)ClassObject;
  }
  v17 = a3 & 0x17;
  if ( v17 == 1 )
  {
    ClassObject = _GetServerInfo(L"\\InProcServer32", a1, pszPath, v11, &v28);
    goto LABEL_16;
  }
  ClassObject = 1;
  if ( a4 && (int)_GetServerInfo(L"\\InProcServer32", a1, pszPath, v11, 0LL) < 0 )
  {
    _GetServerInfo(L"\\LocalServer32", a1, pszPath, v26, 0LL);
LABEL_16:
    if ( ClassObject < 0 )
      return (unsigned int)ClassObject;
    if ( !ClassObject )
    {
      FileNameW = PathFindFileNameW(pszPath);
      if ( !StrCmpICW(FileNameW, L"shell32.dll") )
      {
        if ( (a5 & 1) != 0 )
          return (unsigned int)CoCreateInstance(a1, pUnkOuter, a3, a6, a7);
        else
          return (unsigned int)-2147221231;
      }
    }
  }
  v19 = 2;
  if ( a4 )
  {
    v20 = riid;
    ShouldLoadShellExt = _ShouldLoadShellExt(a1, v32, riid, a3, a5, pszPath);
    v19 = ShouldLoadShellExt;
    if ( !ShouldLoadShellExt )
      return (unsigned int)-2147024891;
    if ( ShouldLoadShellExt == 1 )
    {
      a3 &= ~1u;
      if ( v17 == 1 )
        return (unsigned int)-2144926975;
    }
  }
  else
  {
    v20 = riid;
  }
  v22 = a3;
  v23 = pUnkOuter;
  Instance = CoCreateInstance(a1, pUnkOuter, v22, v20, a7);
  ClassObject = Instance;
  if ( Instance >= 0 )
    goto LABEL_24;
  if ( v19 == 1 && Instance == -2147221164 )
    return (unsigned int)-2144926975;
  if ( v17 == 1 && v28 && (Instance == -2147221163 || Instance == -2147221008) )
    ClassObject = _CreateFromDll(pszPath, a1, v23, v20, a7);
  if ( ClassObject >= 0 )
  {
LABEL_24:
    if ( v17 == 1 && (SHGetObjectCompatFlags(0LL, a1) & 8) != 0 )
      SHPinDllOfCLSID(a1);
  }
  return (unsigned int)ClassObject;
}
