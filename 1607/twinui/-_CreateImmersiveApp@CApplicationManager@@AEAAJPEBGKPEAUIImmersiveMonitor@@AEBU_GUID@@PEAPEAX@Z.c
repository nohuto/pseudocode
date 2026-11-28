/*
 * XREFs of ?_CreateImmersiveApp@CApplicationManager@@AEAAJPEBGKPEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z @ 0x18007A678
 * Callers:
 *     ?_HandleViewCreation@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIPropertySet@Collections@Foundation@7@@Z @ 0x180079848 (-_HandleViewCreation@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell.c)
 *     ?CreateEnsuredApplication@CApplicationManager@@UEAAJPEBGPEAPEAUIImmersiveApplicationInternal@@@Z @ 0x18028E1A0 (-CreateEnsuredApplication@CApplicationManager@@UEAAJPEBGPEAPEAUIImmersiveApplicationInternal@@@Z.c)
 *     ?CreateNewGlom@CApplicationManager@@UEAAJPEAUHWND__@@PEAUIImmersiveApplicationInternal@@PEAPEAU3@@Z @ 0x18028E440 (-CreateNewGlom@CApplicationManager@@UEAAJPEAUHWND__@@PEAUIImmersiveApplicationInternal@@PEAPEAU3.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?s_LoadQuirksForApp@CApplicationManager@@CAXPEBGPEAUPER_APPLICATION_DATA@@@Z @ 0x18006A084 (-s_LoadQuirksForApp@CApplicationManager@@CAXPEBGPEAUPER_APPLICATION_DATA@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x1800FE0D0 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?AddItem@?$CStringHashTable@UPER_APPLICATION_DATA@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEBUPER_APPLICATION_DATA@@@Z @ 0x1801508E8 (-AddItem@-$CStringHashTable@UPER_APPLICATION_DATA@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJA.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGUPER_APPLICATION_DATA@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18016D430 (-s_LookupEntry@-$CSimpleHashTable@PEBGUPER_APPLICATION_DATA@@VCStringHashPolicy@@VCStringCompare.c)
 *     ?s_CreateInstance@CImmersiveApp@@SAJPEBG0KPEAUIImmersiveMonitor@@PEAUPER_APPLICATION_DATA@@PEAUIIAMServiceProvider@@AEBU_GUID@@PEAPEAX@Z @ 0x1801816E0 (-s_CreateInstance@CImmersiveApp@@SAJPEBG0KPEAUIImmersiveMonitor@@PEAUPER_APPLICATION_DATA@@PEAUI.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationManager::_CreateImmersiveApp(
        CApplicationManager *this,
        CallerIdentity *a2,
        unsigned int a3,
        struct IImmersiveMonitor *a4,
        const struct _GUID *a5,
        void **a6)
{
  void **v9; // r12
  const unsigned __int16 *v10; // rbx
  unsigned __int16 **v11; // r8
  int PackageFullNameFromAppId; // ebx
  char *v13; // r14
  __int64 v14; // rcx
  _DWORD *v15; // rax
  struct PER_APPLICATION_DATA *v16; // rdi
  const struct _GUID *v18; // [rsp+30h] [rbp-50h]
  unsigned __int16 v19[4]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v20; // [rsp+50h] [rbp-30h]
  __int64 v21; // [rsp+58h] [rbp-28h]
  __int128 v22; // [rsp+60h] [rbp-20h] BYREF
  __int64 v23; // [rsp+70h] [rbp-10h]
  __int64 v24; // [rsp+78h] [rbp-8h]
  CallerIdentity *v25; // [rsp+C8h] [rbp+48h] BYREF
  unsigned int v26; // [rsp+D0h] [rbp+50h]

  v26 = a3;
  v25 = a2;
  v9 = a6;
  *a6 = 0LL;
  v10 = 0LL;
  *(_QWORD *)v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( CompareStringOrdinal((LPCWCH)a2, -1, L"Microsoft.Windows.Desktop", -1, 1) != 2 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v19);
    v20 = -1LL;
    v21 = -1LL;
    PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(a2, v19, v11);
    if ( PackageFullNameFromAppId < 0 )
      goto LABEL_15;
    v10 = *(const unsigned __int16 **)v19;
  }
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v13 = (char *)this + 792;
  v14 = *((_QWORD *)this + 101);
  if ( v14
    && (v15 = (_DWORD *)CSimpleHashTable<unsigned short const *,PER_APPLICATION_DATA,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                          v14,
                          *((unsigned int *)this + 199),
                          &v25),
        *v15 == 1) )
  {
    v16 = (struct PER_APPLICATION_DATA *)(v15 + 4);
  }
  else
  {
    if ( v10 )
      CApplicationManager::s_LoadQuirksForApp(v10, (struct PER_APPLICATION_DATA *)&v22);
    v16 = (struct PER_APPLICATION_DATA *)&v22;
  }
  a6 = 0LL;
  if ( this )
    this = (CApplicationManager *)((char *)this + 152);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
  PackageFullNameFromAppId = CImmersiveApp::s_CreateInstance(
                               (const unsigned __int16 *)a2,
                               v10,
                               v26,
                               a4,
                               v16,
                               this,
                               v18,
                               (void **)&a6);
  if ( PackageFullNameFromAppId >= 0 )
  {
    if ( v16 == (struct PER_APPLICATION_DATA *)&v22 )
      PackageFullNameFromAppId = CStringHashTable<PER_APPLICATION_DATA,CStringHashPolicy,CStringCompare>::AddItem(
                                   v13,
                                   &v25,
                                   &v22);
    if ( PackageFullNameFromAppId >= 0 )
      PackageFullNameFromAppId = (*(__int64 (__fastcall **)(void **, GUID *, void **))*a6)(
                                   a6,
                                   &GUID_c9301630_27da_428e_a432_0a5e49c0ffee,
                                   v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
LABEL_15:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v19);
  return (unsigned int)PackageFullNameFromAppId;
}
