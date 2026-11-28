/*
 * XREFs of ?_DisplayNewScope@CScopeDialog@@AEAAJXZ @ 0x1803AB270
 * Callers:
 *     ?_ApplyCurrentScope@CScopeDialog@@AEAAJXZ @ 0x1803AAB8C (-_ApplyCurrentScope@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ClearControls@CScopeDialog@@AEAAJXZ @ 0x1803AADC0 (-_ClearControls@CScopeDialog@@AEAAJXZ.c)
 *     ?_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1803ABC8C (-_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_MakeItemVisible@CScopeDialog@@AEAAJPEAUIShellItem@@0@Z @ 0x1803ACA5C (-_MakeItemVisible@CScopeDialog@@AEAAJPEAUIShellItem@@0@Z.c)
 *     ?_UpdateBasket@CScopeDialog@@AEAAJXZ @ 0x1803ADAB4 (-_UpdateBasket@CScopeDialog@@AEAAJXZ.c)
 *     ?_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z @ 0x1803ADD5C (-_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z.c)
 */

__int64 __fastcall CScopeDialog::_DisplayNewScope(CScopeDialog *this)
{
  int updated; // esi
  __int64 v3; // rdi
  int v4; // r12d
  unsigned int v5; // r15d
  bool i; // sf
  __int64 v7; // r13
  _DWORD *v8; // rax
  unsigned int *v9; // rax
  __int64 v10; // rcx
  unsigned int *v11; // rax
  unsigned int v12; // r13d
  unsigned int v13; // r15d
  struct IShellItem *v15; // [rsp+28h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v17; // [rsp+38h] [rbp-28h] BYREF
  struct IShellItem *v18; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v19; // [rsp+48h] [rbp-18h] BYREF
  int v20; // [rsp+4Ch] [rbp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ScopePicker_Folders_Rendering_Start);
  updated = CScopeDialog::_ClearControls(this);
  if ( updated >= 0 )
  {
    v3 = *((_QWORD *)this + 19);
    v4 = 0;
    if ( v3 )
    {
      updated = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v3 + 64LL))(
                  *((_QWORD *)this + 19),
                  0LL,
                  &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                  &punk);
      if ( updated < 0 )
        goto LABEL_47;
      IUnknown_Set((IUnknown **)this + 18, punk);
      v5 = 0;
      updated = ((__int64 (__fastcall *)(IUnknown *, unsigned int *))punk->lpVtbl[1].QueryInterface)(punk, &v19);
      for ( i = updated < 0;
            !i
         && v5 < v19
         && !((unsigned int (__fastcall *)(IUnknown *, _QWORD, GUID *, struct IShellItem **))punk->lpVtbl[1].AddRef)(
               punk,
               v5,
               &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
               &v15);
            i = updated < 0 )
      {
        updated = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))v15->lpVtbl[1].Compare)(
                    v15,
                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    &v17);
        if ( updated >= 0 )
        {
          updated = ((__int64 (__fastcall *)(struct IShellItem *, int *))v15->lpVtbl->GetParent)(v15, &v20);
          if ( updated >= 0 )
          {
            v7 = 2LL;
            if ( v20 != 1 )
              v7 = 4LL;
            if ( (*(int (__fastcall **)(_QWORD, struct IShellItem *, _QWORD))(**((_QWORD **)this + 8) + 120LL))(
                   *((_QWORD *)this + 8),
                   v17,
                   (unsigned int)v7) >= 0 )
              updated = CScopeDialog::_UpdateChildren(this, v17, dword_18068CE50[v7 - 1]);
            if ( updated >= 0 && !v4 )
            {
              updated = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem **))v17->lpVtbl->GetParent)(
                          v17,
                          &v18);
              if ( updated >= 0 )
              {
                CScopeDialog::_MakeItemVisible(this, v17, v18);
                ((void (__fastcall *)(struct IShellItem *))v18->lpVtbl->Release)(v18);
              }
            }
            ++v4;
          }
          ((void (__fastcall *)(struct IShellItem *))v17->lpVtbl->Release)(v17);
        }
        ((void (__fastcall *)(struct IShellItem *))v15->lpVtbl->Release)(v15);
        ++v5;
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    if ( updated >= 0 )
    {
      v8 = (_DWORD *)*((_QWORD *)this + 20);
      if ( v8 )
        LODWORD(v8) = *v8;
      if ( (_DWORD)v8 )
      {
        v9 = (unsigned int *)*((_QWORD *)this + 20);
        if ( v9 )
          v10 = *v9;
        else
          v10 = 0LL;
        updated = STORAGE_SHCreateShellItemArrayFromIDLists(v10, *((_QWORD *)v9 + 1), &punk);
        if ( updated < 0 )
          goto LABEL_47;
        v11 = (unsigned int *)*((_QWORD *)this + 20);
        if ( v11 )
          v12 = *v11;
        else
          v12 = 0;
        v13 = 0;
        do
        {
          if ( v13 >= v12 )
            break;
          updated = ((__int64 (__fastcall *)(IUnknown *, _QWORD, struct IShellItem **))punk->lpVtbl[2].Release)(
                      punk,
                      v13,
                      &v18);
          if ( updated >= 0 )
          {
            updated = CScopeDialog::_FindTreeItem(this, v18, &v15);
            if ( updated >= 0 )
            {
              (*(void (__fastcall **)(_QWORD, struct IShellItem *, __int64))(**((_QWORD **)this + 8) + 120LL))(
                *((_QWORD *)this + 8),
                v15,
                2LL);
              if ( !v4 )
                CScopeDialog::_MakeItemVisible(this, v15, *((struct IShellItem **)this + 23));
              ((void (__fastcall *)(struct IShellItem *))v15->lpVtbl->Release)(v15);
              ++v4;
            }
            ((void (__fastcall *)(struct IShellItem *))v18->lpVtbl->Release)(v18);
          }
          ++v13;
        }
        while ( updated >= 0 );
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      if ( updated >= 0 )
        updated = CScopeDialog::_UpdateBasket(this);
    }
  }
LABEL_47:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ScopePicker_Folders_Rendering_Stop);
  return (unsigned int)updated;
}
