/*
 * XREFs of ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180097A60
 * Callers:
 *     SHExtCoCreateInstanceString @ 0x1800170E8 (SHExtCoCreateInstanceString.c)
 *     DCA_SHExtCoCreateInstance @ 0x180095C20 (DCA_SHExtCoCreateInstance.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x180096680 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     SHExtCoCreateInstance @ 0x1800978F0 (SHExtCoCreateInstance.c)
 *     ??0CLayoutDefinition@@QEAA@PEAUIStream@@PEAVCLayoutFolder@@@Z @ 0x18018D3C8 (--0CLayoutDefinition@@QEAA@PEAUIStream@@PEAVCLayoutFolder@@@Z.c)
 *     ?_InitializeClient@CLayoutFolderCB@@IEAAJXZ @ 0x180191ADC (-_InitializeClient@CLayoutFolderCB@@IEAAJXZ.c)
 *     ?_InvokeStatic@CFindExtensionsMenu@@AEAAXI@Z @ 0x180193D84 (-_InvokeStatic@CFindExtensionsMenu@@AEAAXI@Z.c)
 *     ?GetExtendedPropertiesHandler@CStorageProviderInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180194240 (-GetExtendedPropertiesHandler@CStorageProviderInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetThumbnailProvider@CStorageProviderInfo@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801942E0 (-GetThumbnailProvider@CStorageProviderInfo@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCustomStateHandler@CStorageProviderInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801944D0 (-GetCustomStateHandler@CStorageProviderInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetReinitializedCustomStateHandler@CSyncRootManagerCache@@AEAAJAEBU_GUID@@PEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x180196E80 (-GetReinitializedCustomStateHandler@CSyncRootManagerCache@@AEAAJAEBU_GUID@@PEAPEAUIStorageProvid.c)
 *     ?CreateInstance@CInstClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18019C630 (-CreateInstance@CInstClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801A85B8 (-SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DropOnHandler@CBurnAudioCDExtension@@AEAAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIDataObject@@@Z @ 0x1801B0900 (-_DropOnHandler@CBurnAudioCDExtension@@AEAAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIDataObject@@@Z.c)
 *     ?_TryCLSID@CCDBurn@@CAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@H0PEAPEAX@Z @ 0x1801B82A0 (-_TryCLSID@CCDBurn@@CAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@H0PEAPEAX@Z.c)
 *     ?InvokeShellExecuteHook@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAU_SHELLEXECUTEINFOW@@PEAJ@Z @ 0x1801BBDA8 (-InvokeShellExecuteHook@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAU_SHELLEXECUTEINFOW@@PEAJ@Z.c)
 *     ?SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801D7D44 (-SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     SHSimulateDropOnClsid @ 0x1801ED9C0 (SHSimulateDropOnClsid.c)
 *     ?_CreateInstance@CCategoryProvider@@AEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18020B158 (-_CreateInstance@CCategoryProvider@@AEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     SHCoCreateInstanceWorker @ 0x180249DD0 (SHCoCreateInstanceWorker.c)
 *     SHExtCoCreateInstanceCheckCategory @ 0x180249E60 (SHExtCoCreateInstanceCheckCategory.c)
 *     SHExtCoCreateLocalServerLowIL @ 0x180249F70 (SHExtCoCreateLocalServerLowIL.c)
 *     ?_Notify@CNotifyUserPictureChangeTask@@AEAAXXZ @ 0x180261714 (-_Notify@CNotifyUserPictureChangeTask@@AEAAXXZ.c)
 *     ?_QueryCallForAttributes@CCLSIDInfoCache@@AEBAKAEBUCLSID_CACHE_ENTRY@@KK@Z @ 0x18026A81C (-_QueryCallForAttributes@CCLSIDInfoCache@@AEBAKAEBUCLSID_CACHE_ENTRY@@KK@Z.c)
 *     ?_OnUserProfileReset@@YAXXZ @ 0x18026FAE8 (-_OnUserProfileReset@@YAXXZ.c)
 *     ?InitURLSearchHooks@@YAXXZ @ 0x1802D3140 (-InitURLSearchHooks@@YAXXZ.c)
 *     ?Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z @ 0x1802DCD90 (-Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z @ 0x1802E5054 (-_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z.c)
 *     ?InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z @ 0x1802E843C (-InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z.c)
 *     ?Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180317460 (-Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x18037278C (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     _anonymous_namespace_::CreateInstanceBannerHandler @ 0x180388488 (_anonymous_namespace_--CreateInstanceBannerHandler.c)
 *     _anonymous_namespace_::_CreateInstanceStorageProviderHandler @ 0x18038D03C (_anonymous_namespace_--_CreateInstanceStorageProviderHandler.c)
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z @ 0x18041F664 (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z.c)
 *     ?SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1804D7098 (-SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICAT.c)
 * Callees:
 *     ?_IsClassWRPProtected@@YA_NPEBG@Z @ 0x180018F64 (-_IsClassWRPProtected@@YA_NPEBG@Z.c)
 *     DllGetClassObject @ 0x180040460 (DllGetClassObject.c)
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180041090 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ?_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z @ 0x1800765B0 (-_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z.c)
 *     ?_FindPolicyEntry@@YAHPEBG0@Z @ 0x1800950A4 (-_FindPolicyEntry@@YAHPEBG0@Z.c)
 *     ?IsRuntimeBrokerProcess@@YA_NXZ @ 0x18009513C (-IsRuntimeBrokerProcess@@YA_NXZ.c)
 *     ?_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z @ 0x1800951E4 (-_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z.c)
 *     ?ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A6210 (-ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x1800AFEE0 (-_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18011292A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_CreateFromDll@@YAJPEBGAEBU_GUID@@PEAUIUnknown@@1PEAPEAX@Z @ 0x180249924 (-_CreateFromDll@@YAJPEBGAEBU_GUID@@PEAUIUnknown@@1PEAPEAX@Z.c)
 *     ?_IsClassInAllowList@@YA_NPEBG@Z @ 0x180249AD0 (-_IsClassInAllowList@@YA_NPEBG@Z.c)
 */

__int64 __fastcall _SHCoCreateInstance(
        struct _GUID *a1,
        IUnknown *a2,
        DWORD a3,
        int a4,
        unsigned int a5,
        IID *a6,
        LPVOID *a7)
{
  LPVOID *v7; // r14
  HRESULT ClassObject; // ebx
  __int64 v12; // r9
  _QWORD *pShimData; // rcx
  void (__fastcall *v14)(unsigned __int16 *, struct _GUID *, _QWORD, GUID *, LPVOID *); // rbx
  __int64 (__fastcall *v15)(struct IClassFactory *, struct IUnknown *, const struct _GUID *, void **); // rax
  HRESULT v16; // eax
  void (*v17)(void); // rax
  int ServerInfo; // eax
  const WCHAR *FileNameW; // rax
  int v20; // r13d
  int v21; // r13d
  int v22; // r14d
  unsigned int v23; // ebx
  CByteHashTable *v24; // rsi
  unsigned int v25; // r9d
  unsigned int v26; // eax
  unsigned __int64 i; // r8
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  int v31; // edx
  unsigned int v32; // eax
  __int64 *v33; // rbx
  __int64 v34; // r13
  const unsigned __int16 *v35; // rcx
  int v36; // esi
  IID *v37; // rdi
  DWORD v38; // r8d
  struct IUnknown *v39; // r15
  HRESULT Instance; // eax
  BOOL IsClassInAllowList; // esi
  BOOL v43; // eax
  __int128 *v44; // r13
  int ClassInterfaceAndOrLogData; // ebx
  __int64 v46; // r9
  int v47; // [rsp+30h] [rbp-D0h]
  int v48; // [rsp+34h] [rbp-CCh] BYREF
  IID *riid; // [rsp+38h] [rbp-C8h]
  LPUNKNOWN pUnkOuter; // [rsp+40h] [rbp-C0h]
  LPVOID *v51; // [rsp+48h] [rbp-B8h]
  LPVOID ppv; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD Buf1[2]; // [rsp+58h] [rbp-A8h] BYREF
  ULONGLONG pullFlags; // [rsp+78h] [rbp-88h] BYREF
  WCHAR Value[40]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v56[80]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR pszPath[264]; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int16 v58[264]; // [rsp+330h] [rbp+230h] BYREF

  v7 = a7;
  pUnkOuter = a2;
  riid = a6;
  v51 = a7;
  *a7 = 0LL;
  ClassObject = -2147467259;
  if ( (int)SHStringFromGUIDW(a1, Value, 39LL) < 0 )
    return (unsigned int)ClassObject;
  v48 = 0;
  pszPath[0] = 0;
  if ( (a3 & 1) != 0 && (a5 & 1) == 0 )
  {
    *a7 = 0LL;
    ClassObject = DllGetClassObject(a1, &GUID_00000001_0000_0000_c000_000000000046, &ppv);
    if ( ClassObject >= 0 )
    {
      pShimData = NtCurrentPeb()->pShimData;
      if ( pShimData )
      {
        v14 = (void (__fastcall *)(unsigned __int16 *, struct _GUID *, _QWORD, GUID *, LPVOID *))pShimData[493];
        if ( v14 )
        {
          if ( (int)_GetServerInfo((char *)L"\\InProcServer32", a1, v58, v12, 0LL) >= 0 )
            v14(v58, a1, 0LL, &GUID_00000001_0000_0000_c000_000000000046, &ppv);
        }
      }
      v15 = *(__int64 (__fastcall **)(struct IClassFactory *, struct IUnknown *, const struct _GUID *, void **))(*(_QWORD *)ppv + 24LL);
      if ( v15 == ECFCreateInstance )
        v16 = ECFCreateInstance((struct IClassFactory *)ppv, pUnkOuter, a6, a7);
      else
        v16 = v15((struct IClassFactory *)ppv, pUnkOuter, a6, a7);
      ClassObject = v16;
      v17 = *(void (**)(void))(*(_QWORD *)ppv + 16LL);
      if ( (char *)v17 == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
        Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release((CWebBrowserUtils *)ppv);
      else
        v17();
    }
    if ( (int)(ClassObject + 0x80000000) < 0 || ClassObject == -2147467262 )
      return (unsigned int)ClassObject;
  }
  if ( (a3 & 0x17) == 1 )
  {
    v47 = 1;
    ServerInfo = _GetServerInfo((char *)L"\\InProcServer32", a1, pszPath, v12, &v48);
    ClassObject = ServerInfo;
    if ( ServerInfo < 0 )
      return (unsigned int)ClassObject;
    if ( !ServerInfo )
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
  else
  {
    v47 = 0;
    if ( a4 && (int)_GetServerInfo((char *)L"\\InProcServer32", a1, pszPath, v12, 0LL) < 0 )
      _GetServerInfo((char *)L"\\LocalServer32", a1, pszPath, v46, 0LL);
  }
  v20 = 2;
  if ( a4 )
  {
    LODWORD(ppv) = 0;
    v21 = 0;
    v22 = 0;
    AcquireSRWLockShared(&g_srwExtCache);
    Buf1[0] = *a1;
    Buf1[1] = *riid;
    if ( g_pExtCache )
    {
      v23 = g_cTicksExtCount;
      if ( GetTickCount() - v23 <= 0x5265C00
        && SHGlobalCounterGetValue(GLOBALCOUNTER_RESTRICTIONS) == g_lProcessExtCount )
      {
        v24 = g_pExtCache;
        v22 = 0;
        if ( *((_QWORD *)g_pExtCache + 2) )
        {
          v25 = *((_DWORD *)g_pExtCache + 3);
          if ( *(_QWORD *)g_pExtCache )
          {
            v32 = (*(__int64 (__fastcall **)(_OWORD *, __int64, _QWORD))g_pExtCache)(Buf1, 32LL, v25);
          }
          else
          {
            v26 = 314159269;
            for ( i = 0LL; i < 0x20; i += 4LL )
            {
              v28 = ((v26 >> 2) + 2080 * v26 + *((unsigned __int8 *)Buf1 + i)) ^ v26;
              v29 = (*((unsigned __int8 *)Buf1 + i + 1) + (v28 >> 2) + 2080 * v28) ^ v28;
              v30 = ((v29 >> 2) + 2080 * v29 + *((unsigned __int8 *)Buf1 + i + 2)) ^ v29;
              v31 = *((unsigned __int8 *)Buf1 + i + 3);
              v26 = ((v30 >> 2) + 2080 * v30 + v31) ^ v30;
            }
            v32 = (v26 & 0x7FFFFFFF) % v25;
          }
          v33 = *(__int64 **)(*((_QWORD *)v24 + 2) + 8LL * v32);
          if ( v33 )
          {
            v34 = *((unsigned int *)v24 + 8);
            do
            {
              if ( *((_DWORD *)v33 + 2) == 32 && !memcmp_0(Buf1, (char *)v33 + v34, 0x20uLL) )
                break;
              v33 = (__int64 *)*v33;
            }
            while ( v33 );
            v21 = (int)ppv;
            if ( v33 )
            {
              if ( *((_DWORD *)v24 + 6) == 4 )
              {
                v21 = 1;
                v22 = *(_DWORD *)((char *)v33 + *((unsigned int *)v24 + 7));
              }
            }
          }
        }
      }
    }
    ReleaseSRWLockShared(&g_srwExtCache);
    if ( v21 )
      goto LABEL_33;
    IsClassInAllowList = 1;
    if ( _FindPolicyEntry(v35, Value) )
    {
      v44 = (__int128 *)riid;
    }
    else
    {
      if ( IsRuntimeBrokerProcess() && !_IsClassWRPProtected(Value) )
        IsClassInAllowList = _IsClassInAllowList(Value);
      v43 = ApphelpCheckShellObject(a1, 1, &pullFlags);
      v44 = (__int128 *)riid;
      ClassInterfaceAndOrLogData = v43;
      if ( v43 )
      {
        if ( (int)SHStringFromGUIDW(riid, v56, 39LL) >= 0 )
          ClassInterfaceAndOrLogData = _QueryClassInterfaceAndOrLogData(Value, v56, a3, pszPath, (a5 >> 1) & 1);
        if ( ClassInterfaceAndOrLogData )
        {
          if ( IsClassInAllowList )
            v22 = 2;
          else
            v22 = 1;
          goto LABEL_49;
        }
      }
    }
    v22 = 0;
LABEL_49:
    _SetExtApproved(a1, v44, v22);
LABEL_33:
    v20 = v22;
    if ( !v22 )
      return (unsigned int)-2147024891;
    v36 = v47;
    if ( v22 == 1 )
    {
      a3 &= ~1u;
      if ( v47 )
        return (unsigned int)-2144926975;
    }
    v7 = v51;
    goto LABEL_36;
  }
  v36 = v47;
LABEL_36:
  v37 = riid;
  v38 = a3;
  v39 = pUnkOuter;
  Instance = CoCreateInstance(a1, pUnkOuter, v38, riid, v7);
  ClassObject = Instance;
  if ( Instance >= 0 )
    goto LABEL_38;
  if ( v20 == 1 && Instance == -2147221164 )
    return (unsigned int)-2144926975;
  if ( v36 && v48 && (Instance == -2147221163 || Instance == -2147221008) )
    ClassObject = _CreateFromDll(pszPath, a1, v39, v37, v7);
  if ( ClassObject >= 0 )
  {
LABEL_38:
    if ( v36 && (SHGetObjectCompatFlags(0LL, a1) & 8) != 0 )
      SHPinDllOfCLSID(a1);
  }
  return (unsigned int)ClassObject;
}
