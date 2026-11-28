/*
 * XREFs of ?v_GetCorrespondingShellView@CPickerController@@MEAAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_NPEAPEAUIShellView@@@Z @ 0x18048A980
 * Callers:
 *     ?v_GetCorrespondingShellView@CFilePickerController@@EEAAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_NPEAPEAUIShellView@@@Z @ 0x1804A1FF0 (-v_GetCorrespondingShellView@CFilePickerController@@EEAAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUT.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@?$CTSimpleFixedArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@AEBUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PEA_K_K@Z @ 0x1804831BC (--$FindEx@V-$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@-$C.c)
 *     ??0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@PEAUIShellItem@@PEAUIShellView@@@Z @ 0x180483630 (--0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@PEAUIShellItem@@PEAUIShellView@@@Z.c)
 *     ??1SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@XZ @ 0x1804842C4 (--1SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::v_GetCorrespondingShellView(
        CPickerController *this,
        struct IShellItem *a2,
        const ITEMIDLIST *a3,
        bool *a4,
        struct IShellView **ppv)
{
  struct IShellView **v7; // rdi
  HRESULT v8; // eax
  int v9; // ebx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  CPickerController::SHELL_VIEW_CACHE_ENTRY *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rbx
  _QWORD v16[2]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v17[40]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v16[1] = -2LL;
  v7 = ppv;
  *ppv = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  v8 = SHCreateItemFromIDList(a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&ppv);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v12 = CPickerController::SHELL_VIEW_CACHE_ENTRY::SHELL_VIEW_CACHE_ENTRY(
            (CPickerController::SHELL_VIEW_CACHE_ENTRY *)v17,
            (struct IShellItem *)ppv,
            0LL);
    v9 = CTSimpleFixedArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::FindEx<CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>(
           (_QWORD *)this + 120,
           v13,
           v12,
           v16);
    CPickerController::SHELL_VIEW_CACHE_ENTRY::~SHELL_VIEW_CACHE_ENTRY((CPickerController::SHELL_VIEW_CACHE_ENTRY *)v17);
    if ( v9 >= 0 )
    {
      v14 = *((_QWORD *)this + 120) + 24LL * v16[0];
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(v14 + 8));
      *v7 = *(struct IShellView **)(v14 + 8);
      v9 = 0;
      goto LABEL_7;
    }
    v10 = (unsigned int)v9;
    v11 = 1329LL;
  }
  else
  {
    v10 = (unsigned int)v8;
    v11 = 1326LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\picker\\controller.cpp",
    (const char *)v10);
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v9;
}
