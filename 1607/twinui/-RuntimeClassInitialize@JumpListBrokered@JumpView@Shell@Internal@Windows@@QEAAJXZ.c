/*
 * XREFs of ?RuntimeClassInitialize@JumpListBrokered@JumpView@Shell@Internal@Windows@@QEAAJXZ @ 0x180032BE4
 * Callers:
 *     ??$MakeAndInitialize@VJumpListBrokered@JumpView@Shell@Internal@Windows@@V12345@@Details@WRL@Microsoft@@YAJPEAPEAVJumpListBrokered@JumpView@Shell@Internal@Windows@@@Z @ 0x180033058 (--$MakeAndInitialize@VJumpListBrokered@JumpView@Shell@Internal@Windows@@V12345@@Details@WRL@Micr.c)
 * Callees:
 *     ?LoadJumpList@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJXZ @ 0x1800324EC (-LoadJumpList@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJXZ.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x180033010 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x180043904 (-IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800CDE80 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x1800CDEE0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x1800FE0D0 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180165A70 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::RuntimeClassInitialize(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this)
{
  int CallingProcessHandle; // ebx
  bool *v3; // r8
  HRESULT Instance; // eax
  DWORD CurrentProcessId; // esi
  CallerIdentity *v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rax
  int v9; // eax
  int JumpList; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  CallerIdentity *v14; // rax
  unsigned __int16 **v15; // rdx
  int CallingProcessAppId; // eax
  __int64 v17; // rdx
  CallerIdentity *v18; // rbx
  const unsigned __int16 *v19; // rax
  unsigned __int16 **v20; // r8
  int PackageFullNameFromAppId; // eax
  __int64 v22; // rdx
  __int64 v23; // rdx
  int ppv; // [rsp+20h] [rbp-30h]
  int ppva; // [rsp+20h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  CallerIdentity *v27; // [rsp+88h] [rbp+38h] BYREF
  LPVOID pv; // [rsp+90h] [rbp+40h] BYREF
  void *v29; // [rsp+98h] [rbp+48h] BYREF

  v27 = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(4096LL, 0LL, &v27);
  if ( CallingProcessHandle >= 0 )
    CallingProcessHandle = CallerIdentity::IsProcessAppContainer(v27, (char *)this + 56, v3);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v27);
  if ( CallingProcessHandle >= 0 )
  {
    v27 = 0LL;
    if ( !*((_BYTE *)this + 56) )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
      Instance = CoCreateInstance(
                   &CLSID_StartMenuCacheAndAppResolver,
                   0LL,
                   3u,
                   &GUID_de25675a_72de_44b4_9373_05170450c140,
                   (LPVOID *)&v27);
      CallingProcessHandle = Instance;
      if ( Instance < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x63,
          (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
          (const char *)(unsigned int)Instance,
          ppva);
      }
      else
      {
        CurrentProcessId = GetCurrentProcessId();
        pv = 0LL;
        v6 = v27;
        v7 = *(_QWORD *)v27;
        v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
        ppv = 0;
        v9 = (*(__int64 (__fastcall **)(CallerIdentity *, _QWORD, __int64, _QWORD))(v7 + 48))(
               v6,
               CurrentProcessId,
               v8,
               0LL);
        CallingProcessHandle = v9;
        if ( v9 < 0 )
        {
          v23 = 104LL;
        }
        else
        {
          v29 = pv;
          v9 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>((char *)this + 64, &v29);
          CallingProcessHandle = v9;
          if ( v9 >= 0 )
          {
            if ( pv )
              CoTaskMemFree(pv);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
LABEL_11:
            JumpList = Windows::Internal::Shell::JumpView::JumpListBrokered::LoadJumpList(this);
            CallingProcessHandle = JumpList;
            if ( JumpList >= 0 )
              return 0LL;
            v12 = (unsigned int)JumpList;
            v13 = 108LL;
            goto LABEL_15;
          }
          v23 = 105LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v23,
          (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
          (const char *)(unsigned int)v9,
          0);
        if ( pv )
          CoTaskMemFree(pv);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
      return (unsigned int)CallingProcessHandle;
    }
    v14 = (CallerIdentity *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v27);
    CallingProcessAppId = CallerIdentity::GetCallingProcessAppId(v14, v15);
    CallingProcessHandle = CallingProcessAppId;
    if ( CallingProcessAppId >= 0 )
    {
      v29 = v27;
      CallingProcessAppId = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>((char *)this + 64, &v29);
      CallingProcessHandle = CallingProcessAppId;
      if ( CallingProcessAppId >= 0 )
      {
        pv = 0LL;
        v18 = v27;
        v19 = (const unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
        PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(v18, v19, v20);
        CallingProcessHandle = PackageFullNameFromAppId;
        if ( PackageFullNameFromAppId >= 0 )
        {
          v29 = pv;
          PackageFullNameFromAppId = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>((char *)this + 72, &v29);
          CallingProcessHandle = PackageFullNameFromAppId;
          if ( PackageFullNameFromAppId >= 0 )
          {
            if ( pv )
              CoTaskMemFree(pv);
            if ( v27 )
              CoTaskMemFree(v27);
            goto LABEL_11;
          }
          v22 = 94LL;
        }
        else
        {
          v22 = 93LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v22,
          (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
          (const char *)(unsigned int)PackageFullNameFromAppId,
          ppv);
        if ( pv )
          CoTaskMemFree(pv);
LABEL_29:
        if ( v27 )
          CoTaskMemFree(v27);
        return (unsigned int)CallingProcessHandle;
      }
      v17 = 90LL;
    }
    else
    {
      v17 = 89LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      (const char *)(unsigned int)CallingProcessAppId,
      ppv);
    goto LABEL_29;
  }
  v12 = (unsigned int)CallingProcessHandle;
  v13 = 85LL;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (unsigned int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
    (const char *)v12,
    ppv);
  return (unsigned int)CallingProcessHandle;
}
