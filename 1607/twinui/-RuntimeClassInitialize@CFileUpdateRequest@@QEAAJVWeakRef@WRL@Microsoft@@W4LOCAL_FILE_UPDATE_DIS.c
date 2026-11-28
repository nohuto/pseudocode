/*
 * XREFs of ?RuntimeClassInitialize@CFileUpdateRequest@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x18047F8D0
 * Callers:
 *     ??$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCFileUpdateRequest@@AEAVWeakRef@12@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x18047D8A0 (--$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_D.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18006B824 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     Template_z @ 0x1800830F4 (Template_z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DF740 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x1802D0864 (-GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropert.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFileUpdateRequest::RuntimeClassInitialize(__int64 a1, __int64 *a2, int a3, __int64 a4)
{
  __int64 v8; // rsi
  int ShellItemFromStorageItem; // esi
  ITEMIDLIST *v10; // r9
  const wchar_t *StringRawBuffer; // rax
  __int64 v12; // rcx
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF
  __int64 *v15; // [rsp+68h] [rbp+10h]

  v15 = a2;
  v8 = *a2;
  if ( *(_QWORD *)(a1 + 64) != *a2 )
  {
    v14 = *a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v14);
    v14 = *(_QWORD *)(a1 + 64);
    *(_QWORD *)(a1 + 64) = v8;
    Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)(a1 + 72), a4);
  *(_DWORD *)(a1 + 120) = a3;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 112));
  ShellItemFromStorageItem = GetShellItemFromStorageItem(a4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a1 + 112);
  if ( ShellItemFromStorageItem >= 0 )
  {
    ShellItemFromStorageItem = GetUpdateInformation(*(IUnknown **)(a1 + 112), (HSTRING *)(a1 + 104), 0LL, v10);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 104), 0LL);
      Template_z(v12, &Picker_CachedFileUpdater_FileUpdateRequest_Start, StringRawBuffer);
    }
  }
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(a2);
  return (unsigned int)ShellItemFromStorageItem;
}
