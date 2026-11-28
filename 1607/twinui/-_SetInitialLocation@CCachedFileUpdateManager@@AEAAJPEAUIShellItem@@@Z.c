/*
 * XREFs of ?_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z @ 0x180490F50
 * Callers:
 *     ?_CreateUpdateItemArray@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@@Z @ 0x180490BA0 (-_CreateUpdateItemArray@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x1802D0864 (-GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropert.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180325618 (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellIt.c)
 *     BindCtx_CreateWithObjectParam_2 @ 0x18048D750 (BindCtx_CreateWithObjectParam_2.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCachedFileUpdateManager::_SetInitialLocation(
        IUnknown **this,
        IUnknown *a2,
        __int64 a3,
        ITEMIDLIST *a4)
{
  int UpdateInformation; // ebx
  const WCHAR *StringRawBuffer; // rax
  IBindCtx *v7; // rdx
  __int64 v8; // rcx
  LPBC v9; // rdi
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  LPBC v12; // [rsp+38h] [rbp-18h] BYREF
  HSTRING string[2]; // [rsp+40h] [rbp-10h] BYREF
  IUnknown *punk; // [rsp+80h] [rbp+30h] BYREF
  IShellItem *psiParent; // [rsp+88h] [rbp+38h] BYREF

  string[1] = (HSTRING)-2LL;
  string[0] = 0LL;
  UpdateInformation = GetUpdateInformation(a2, 0LL, string, a4);
  if ( UpdateInformation >= 0 )
  {
    psiParent = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&psiParent);
    UpdateInformation = SHGetKnownFolderItem(
                          &FOLDERID_AppsFolder,
                          KF_FLAG_DONT_VERIFY,
                          0LL,
                          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          (void **)&psiParent);
    if ( UpdateInformation >= 0 )
    {
      punk = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punk);
      StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
      UpdateInformation = SHCreateItemFromRelativeName(
                            psiParent,
                            StringRawBuffer,
                            0LL,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            (void **)&punk);
      if ( UpdateInformation >= 0 )
      {
        v12 = 0LL;
        UpdateInformation = BindCtx_CreateWithObjectParam_2(v8, v7, &v12);
        v9 = v12;
        if ( UpdateInformation >= 0 )
        {
          v11 = 0LL;
          UpdateInformation = Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(&punk, &v11);
          if ( UpdateInformation >= 0 )
          {
            UpdateInformation = (*(__int64 (__fastcall **)(__int64, LPBC))(*(_QWORD *)v11 + 96LL))(v11, v9);
            if ( UpdateInformation >= 0 )
            {
              IUnknown_Set(this + 13, punk);
              IUnknown_Set(this + 15, punk);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
        }
        if ( v9 )
        {
          v12 = 0LL;
          ((void (__fastcall *)(LPBC))v9->Release)(v9);
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punk);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&psiParent);
  }
  Windows::Internal::String::~String(string);
  return (unsigned int)UpdateInformation;
}
