/*
 * XREFs of ?_DisplayNewScope@CScopeDialog@@AEAAJXZ @ 0x1801DB7FC
 * Callers:
 *     ?_ApplyCurrentScope@CScopeDialog@@AEAAJXZ @ 0x1801DB21C (-_ApplyCurrentScope@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_ClearControls@CScopeDialog@@AEAAJXZ @ 0x1801DB400 (-_ClearControls@CScopeDialog@@AEAAJXZ.c)
 *     ?_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1801DC11C (-_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_MakeItemVisible@CScopeDialog@@AEAAJPEAUIShellItem@@0@Z @ 0x1801DCD38 (-_MakeItemVisible@CScopeDialog@@AEAAJPEAUIShellItem@@0@Z.c)
 *     ?_UpdateBasket@CScopeDialog@@AEAAJXZ @ 0x1801DDB7C (-_UpdateBasket@CScopeDialog@@AEAAJXZ.c)
 *     ?_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z @ 0x1801DDDB0 (-_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z.c)
 */

__int64 __fastcall CScopeDialog::_DisplayNewScope(CScopeDialog *this)
{
  __int64 v2; // rcx
  int i; // ebx
  int v4; // r14d
  unsigned int v5; // r15d
  __int64 v6; // r8
  int *v7; // rsi
  unsigned int *v8; // rax
  __int64 v9; // rcx
  unsigned int *v10; // rax
  unsigned int v11; // r15d
  unsigned int v12; // esi
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v15; // [rsp+38h] [rbp-28h] BYREF
  struct IShellItem *v16; // [rsp+40h] [rbp-20h] BYREF
  struct IShellItem *v17; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v18; // [rsp+50h] [rbp-10h] BYREF
  int v19; // [rsp+54h] [rbp-Ch] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&ScopePicker_Folders_Rendering_Start);
  i = CScopeDialog::_ClearControls(this);
  if ( i >= 0 )
  {
    v2 = *((_QWORD *)this + 19);
    v4 = 0;
    if ( v2 )
    {
      i = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v2 + 64LL))(
            v2,
            0LL,
            &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
            &punk);
      if ( i < 0 )
        goto LABEL_48;
      IUnknown_Set((IUnknown **)this + 18, punk);
      v5 = 0;
      for ( i = ((__int64 (__fastcall *)(IUnknown *, unsigned int *))punk->lpVtbl[1].QueryInterface)(punk, &v18);
            i >= 0;
            ++v5 )
      {
        if ( v5 >= v18
          || ((unsigned int (__fastcall *)(IUnknown *, _QWORD, GUID *, struct IShellItem **))punk->lpVtbl[1].AddRef)(
               punk,
               v5,
               &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
               &v15) )
        {
          break;
        }
        i = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))v15->lpVtbl[1].Compare)(
              v15,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v16);
        if ( i >= 0 )
        {
          i = ((__int64 (__fastcall *)(struct IShellItem *, int *))v15->lpVtbl->GetParent)(v15, &v19);
          if ( i >= 0 )
          {
            if ( v19 == 1 )
            {
              v6 = 2LL;
              v7 = (int *)&unk_18057317C;
            }
            else
            {
              v6 = 4LL;
              v7 = (int *)&unk_180573184;
            }
            if ( (*(int (__fastcall **)(_QWORD, struct IShellItem *, __int64))(**((_QWORD **)this + 8) + 120LL))(
                   *((_QWORD *)this + 8),
                   v16,
                   v6) >= 0 )
              i = CScopeDialog::_UpdateChildren(this, v16, *v7);
            if ( i >= 0 && !v4 )
            {
              i = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem **))v16->lpVtbl->GetParent)(v16, &v17);
              if ( i >= 0 )
              {
                CScopeDialog::_MakeItemVisible(this, v16, v17);
                ((void (__fastcall *)(struct IShellItem *))v17->lpVtbl->Release)(v17);
              }
            }
            ++v4;
          }
          ((void (__fastcall *)(struct IShellItem *))v16->lpVtbl->Release)(v16);
        }
        ((void (__fastcall *)(struct IShellItem *))v15->lpVtbl->Release)(v15);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    if ( i >= 0 )
    {
      v8 = (unsigned int *)*((_QWORD *)this + 20);
      if ( v8 )
        v2 = *v8;
      else
        v2 = 0LL;
      if ( (_DWORD)v2 )
      {
        if ( v8 )
          v9 = *v8;
        else
          v9 = 0LL;
        i = STORAGE_SHCreateShellItemArrayFromIDLists(v9, *((_QWORD *)v8 + 1), &punk);
        if ( i < 0 )
          goto LABEL_48;
        v10 = (unsigned int *)*((_QWORD *)this + 20);
        if ( v10 )
          v11 = *v10;
        else
          v11 = 0;
        v12 = 0;
        do
        {
          if ( v12 >= v11 )
            break;
          i = ((__int64 (__fastcall *)(IUnknown *, _QWORD, struct IShellItem **))punk->lpVtbl[2].Release)(
                punk,
                v12,
                &v17);
          if ( i >= 0 )
          {
            i = CScopeDialog::_FindTreeItem(this, v17, &v15);
            if ( i >= 0 )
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
            ((void (__fastcall *)(struct IShellItem *))v17->lpVtbl->Release)(v17);
          }
          ++v12;
        }
        while ( i >= 0 );
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      if ( i >= 0 )
        i = CScopeDialog::_UpdateBasket(this);
    }
  }
LABEL_48:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, (__int64)&ScopePicker_Folders_Rendering_Stop);
  return (unsigned int)i;
}
