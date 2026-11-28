/*
 * XREFs of ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ @ 0x180462C80
 * Callers:
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x180192D10 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x1803A9D00 (-OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIShellItem@@PEAPEAU4@PEAHPEAK@Z @ 0x18045F9A0 (-FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIS.c)
 *     ?_AddItemToView@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x180460B24 (-_AddItemToView@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x180460E30 (-_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     ?_SetUpExplorerBrowser@CManageLibraryLocationBase@@IEAAJXZ @ 0x1804632D8 (-_SetUpExplorerBrowser@CManageLibraryLocationBase@@IEAAJXZ.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_PopulateLocationExplorer(CManageLibraryLocationBase *this)
{
  int i; // ebx
  unsigned int v3; // esi
  struct IShellItem *v5; // [rsp+40h] [rbp-30h] BYREF
  __int64 v6; // [rsp+48h] [rbp-28h] BYREF
  struct IShellItem *v7; // [rsp+50h] [rbp-20h] BYREF
  int v8; // [rsp+58h] [rbp-18h] BYREF

  i = CManageLibraryLocationBase::_SetUpExplorerBrowser((IUnknown *)this);
  if ( i >= 0 )
  {
    i = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 43) + 56LL))(*((_QWORD *)this + 43));
    if ( i >= 0 )
    {
      i = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(**((_QWORD **)this + 40) + 56LL))(
            *((_QWORD *)this + 40),
            3LL,
            &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
            &v6);
      if ( i >= 0 )
      {
        v3 = 0;
        for ( i = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 24LL))(v6, &v8); i >= 0; ++v3 )
        {
          if ( v3 >= v8 )
            break;
          i = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IShellItem **))(*(_QWORD *)v6 + 32LL))(
                v6,
                v3,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &v5);
          if ( i >= 0 )
          {
            i = CManageLibraryLocationBase::_AddItemToView(this, v5);
            ((void (__fastcall *)(struct IShellItem *))v5->lpVtbl->Release)(v5);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        if ( i >= 0 )
        {
          if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, struct IShellItem **))(**((_QWORD **)this + 40) + 72LL))(
                 *((_QWORD *)this + 40),
                 2LL,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &v5) >= 0 )
          {
            i = FindItemInView(
                  *((struct IResultsFolderEx **)this + 43),
                  *((struct IFolderView2 **)this + 44),
                  (struct CSaveLocationPropertyBag *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL)),
                  v5,
                  &v7,
                  &v8,
                  0LL);
            if ( !i )
            {
              i = CManageLibraryLocationBase::_ChangeDefaultSave((__int64)this, (IUnknown *)v5, 0, 1);
              if ( i >= 0 )
                i = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 44) + 120LL))(
                      *((_QWORD *)this + 44),
                      (unsigned int)v8,
                      4LL);
              ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
            }
            ((void (__fastcall *)(struct IShellItem *))v5->lpVtbl->Release)(v5);
          }
          if ( i >= 0 )
          {
            if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, struct IShellItem **))(**((_QWORD **)this + 40) + 72LL))(
                   *((_QWORD *)this + 40),
                   3LL,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   &v5) >= 0 )
            {
              i = FindItemInView(
                    *((struct IResultsFolderEx **)this + 43),
                    *((struct IFolderView2 **)this + 44),
                    (struct CSaveLocationPropertyBag *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL)),
                    v5,
                    &v7,
                    &v8,
                    0LL);
              if ( !i )
              {
                i = CManageLibraryLocationBase::_ChangeDefaultSave((__int64)this, (IUnknown *)v5, 1u, 1);
                ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
              }
              ((void (__fastcall *)(struct IShellItem *))v5->lpVtbl->Release)(v5);
            }
            if ( i >= 0 )
              return (unsigned int)(*(__int64 (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 112LL))(this);
          }
        }
      }
    }
  }
  return (unsigned int)i;
}
