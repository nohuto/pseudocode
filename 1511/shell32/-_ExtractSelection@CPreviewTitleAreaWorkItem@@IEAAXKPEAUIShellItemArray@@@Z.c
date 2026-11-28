/*
 * XREFs of ?_ExtractSelection@CPreviewTitleAreaWorkItem@@IEAAXKPEAUIShellItemArray@@@Z @ 0x180408CF8
 * Callers:
 *     ?DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x180407BE0 (-DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetNonEmptyPropertyDescriptionList@@YAJPEAUIShellItemArray@@AEBU_tagpropertykey@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x1804061E4 (-_GetNonEmptyPropertyDescriptionList@@YAJPEAUIShellItemArray@@AEBU_tagpropertykey@@PEAPEAUIPrope.c)
 *     ?_AddFileCount@CPreviewTitleAreaWorkItem@@IEAAJK@Z @ 0x180407F90 (-_AddFileCount@CPreviewTitleAreaWorkItem@@IEAAJK@Z.c)
 *     ?_AddTitleToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUIPropertyDescription@@@Z @ 0x18040864C (-_AddTitleToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUIP.c)
 */

void __fastcall CPreviewTitleAreaWorkItem::_ExtractSelection(
        CPreviewTitleAreaWorkItem *this,
        unsigned int a2,
        struct IShellItemArray *a3)
{
  const struct _tagpropertykey *v6; // rdx
  unsigned int i; // r14d
  void *ppv; // [rsp+20h] [rbp-30h] BYREF
  struct IPropertyDescription *v9; // [rsp+28h] [rbp-28h] BYREF
  struct IShellItem *v10; // [rsp+30h] [rbp-20h] BYREF
  struct IPropertyStore *v11; // [rsp+38h] [rbp-18h] BYREF

  if ( ((int (__fastcall *)(struct IShellItemArray *, __int64, GUID *, struct IPropertyStore **))a3->lpVtbl->GetPropertyStore)(
         a3,
         96LL,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v11) >= 0 )
  {
    if ( a2 == 1 )
    {
      if ( (int)_GetNonEmptyPropertyDescriptionList(a3, v6, (struct IPropertyDescriptionList **)&ppv) >= 0
        || PSGetPropertyDescriptionListFromString(
             L"prop:System.ItemNameDisplay",
             &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
             &ppv) >= 0 )
      {
        if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a3->lpVtbl->GetItemAt)(
               a3,
               0LL,
               &v10) >= 0 )
        {
          for ( i = 0; i < 2; ++i )
          {
            if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, struct IPropertyDescription **))(*(_QWORD *)ppv + 32LL))(
                   ppv,
                   i,
                   &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                   &v9) >= 0 )
            {
              if ( (int)CPreviewTitleAreaWorkItem::_AddTitleToPropArray(this, v10, v11, v9) >= 0 )
                ++*((_DWORD *)this + 22);
              ((void (__fastcall *)(struct IPropertyDescription *))v9->lpVtbl->Release)(v9);
            }
          }
          ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else if ( (int)CPreviewTitleAreaWorkItem::_AddFileCount(this, a2) >= 0 )
    {
      ++*((_DWORD *)this + 22);
    }
    ((void (__fastcall *)(struct IPropertyStore *))v11->lpVtbl->Release)(v11);
  }
}
