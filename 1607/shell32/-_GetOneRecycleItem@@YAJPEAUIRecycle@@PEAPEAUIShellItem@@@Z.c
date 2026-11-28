/*
 * XREFs of ?_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z @ 0x18030CC44
 * Callers:
 *     BBPurgeAll @ 0x18030CDCC (BBPurgeAll.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180094014 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     SHCreateItemFromParsingName @ 0x1800FC530 (SHCreateItemFromParsingName.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010896C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     SHCreateItemFromRelativeName @ 0x180194A30 (SHCreateItemFromRelativeName.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@U?$IVector@PEAUIUXCategory@UX@Networking@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18025B970 (--1-$ComPtr@U-$IVector@PEAUIUXCategory@UX@Networking@Windows@@@Collections@Foundation@Windows@@@.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x180299A00 (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x18029D450 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 */

__int64 __fastcall _GetOneRecycleItem(struct IRecycle *a1, struct IShellItem **a2)
{
  void *v4; // rcx
  HRESULT v5; // edi
  int v6; // eax
  IShellItem *v7; // rbx
  __int64 *ppv; // rax
  IShellItem *psiParent; // [rsp+30h] [rbp-20h] BYREF
  int v11; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  v5 = (*(__int64 (__fastcall **)(struct IRecycle *, __int64, __int64 *))(*(_QWORD *)a1 + 120LL))(a1, 64LL, &v12);
  if ( v5 >= 0 )
  {
    psiParent = 0LL;
    v6 = CTCoAllocPolicy::Alloc(v4, 1, 0x20uLL, (void **)&psiParent);
    v7 = psiParent;
    v5 = v6;
    if ( v6 >= 0 )
    {
      v11 = 0;
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, IShellItem *, int *))(*(_QWORD *)v12 + 24LL))(
             v12,
             1LL,
             psiParent,
             &v11)
        || v11 != 1 )
      {
        v5 = -2147467259;
      }
      else
      {
        if ( !EvaluateCurrentState((const struct reg_FeatureDescriptor *)&g_Feature_Servicing_RecycleBinPermanentDeleteFriendlyName_62753677_FeatureDescriptorDetails)
          || (unsigned int)SHWindowsPolicy(&POLID_EnableShellShortcutIconRemotePath) )
        {
          v5 = SHCreateItemFromParsingName(
                 (PCWSTR)v7[3].lpVtbl,
                 0LL,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 (void **)a2);
        }
        else
        {
          psiParent = 0LL;
          ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>((__int64 *)&psiParent);
          v5 = SHGetKnownFolderItem(
                 &FOLDERID_RecycleBinFolder,
                 KF_FLAG_DEFAULT,
                 0LL,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 (void **)ppv);
          if ( v5 >= 0 )
            v5 = SHCreateItemFromRelativeName(
                   psiParent,
                   (PCWSTR)v7[3].lpVtbl,
                   0LL,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   (void **)a2);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::Networking::UX::IUXCategory *>>::~ComPtr<Windows::Foundation::Collections::IVector<Windows::Networking::UX::IUXCategory *>>((__int64 *)&psiParent);
        }
        UnInitDeletedItem((LPVOID *)&v7->lpVtbl);
      }
    }
    CoTaskMemFree(v7);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  return (unsigned int)v5;
}
