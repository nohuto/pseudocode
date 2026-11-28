/*
 * XREFs of ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z @ 0x1801DA370
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x180030540 (ILIsEqual.c)
 *     SHGetIDListFromObject @ 0x1800336C0 (SHGetIDListFromObject.c)
 *     DPA_Search @ 0x1800F9740 (DPA_Search.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?IsLibrary@@YAHPEAUIShellItem@@@Z @ 0x1801D9C90 (-IsLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1801DC11C (-_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_IsNetworkFolder@CScopeDialog@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801DCBF8 (-_IsNetworkFolder@CScopeDialog@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ILIsEqualByAlias @ 0x180475C98 (ILIsEqualByAlias.c)
 */

__int64 __fastcall CScopeDialog::OnItemAdded(CScopeDialog *this, IUnknown *a2, int a3)
{
  int v5; // r13d
  CScopeDialog *v6; // rcx
  HRESULT TreeItem; // ebx
  unsigned int v8; // r15d
  int v9; // esi
  unsigned int v10; // r12d
  __int64 v11; // r8
  _DWORD *v12; // rax
  int v13; // eax
  __int64 *v14; // rcx
  bool v15; // sf
  __int64 v16; // rax
  IUnknown *punk; // [rsp+30h] [rbp-40h] BYREF
  int v19; // [rsp+38h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST v21; // [rsp+48h] [rbp-28h] BYREF
  __int64 v22; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v23; // [rsp+58h] [rbp-18h] BYREF
  int v24; // [rsp+5Ch] [rbp-14h] BYREF

  v19 = a3;
  v5 = a3;
  TreeItem = SHGetIDListFromObject(a2, &ppidl);
  if ( TreeItem >= 0 )
  {
    v8 = 1;
    v9 = 1;
    if ( !v5 )
    {
      if ( *((_QWORD *)this + 18) )
      {
        v6 = (CScopeDialog *)*((_QWORD *)this + 17);
        if ( v6 )
        {
          v10 = 0;
          TreeItem = (*(__int64 (__fastcall **)(CScopeDialog *, unsigned int *))(*(_QWORD *)v6 + 24LL))(v6, &v23);
          if ( !TreeItem )
          {
            do
            {
              if ( !v9 || v10 >= v23 )
                break;
              TreeItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 17) + 32LL))(
                           *((_QWORD *)this + 17),
                           v10,
                           &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                           &v22);
              if ( !TreeItem )
              {
                TreeItem = (*(__int64 (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)v22 + 120LL))(
                             v22,
                             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                             &punk);
                if ( TreeItem >= 0 )
                {
                  TreeItem = SHGetIDListFromObject(punk, &v21);
                  if ( TreeItem >= 0 )
                  {
                    if ( ILIsEqual(ppidl, v21) || (unsigned int)ILIsEqualByAlias(ppidl, v21) )
                    {
                      v9 = 0;
                      TreeItem = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v22 + 32LL))(v22, &v24);
                      if ( TreeItem >= 0 )
                      {
                        v11 = 4LL;
                        if ( v24 == 1 )
                          v11 = 2LL;
                        TreeItem = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, __int64))(**((_QWORD **)this + 7)
                                                                                          + 120LL))(
                                     *((_QWORD *)this + 7),
                                     a2,
                                     v11);
                      }
                    }
                    CoTaskMemFree(v21);
                  }
                  ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
              }
              ++v10;
            }
            while ( !TreeItem );
            v5 = v19;
          }
        }
      }
    }
    if ( TreeItem < 0 )
      goto LABEL_38;
    if ( v9
      && (*((_BYTE *)this + 80) & 2) == 0
      && (CScopeDialog::_IsNetworkFolder(v6, (const struct _ITEMIDLIST_ABSOLUTE *)ppidl)
       || (*((_BYTE *)this + 80) & 0x10) != 0 && (unsigned int)IsLibrary((struct IShellItem *)a2)) )
    {
      v9 = 0;
      TreeItem = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, _QWORD))(**((_QWORD **)this + 7) + 120LL))(
                   *((_QWORD *)this + 7),
                   a2,
                   0LL);
    }
    if ( TreeItem < 0 || v5 )
      goto LABEL_38;
    if ( v9 )
    {
      v12 = (_DWORD *)*((_QWORD *)this + 19);
      if ( v12 )
        LODWORD(v12) = *v12;
      if ( !(_DWORD)v12 || DPA_Search(*((HDPA *)this + 19), ppidl, 0, (PFNDACOMPARE)CompareIDListCallback, 0LL, 0) == -1 )
        goto LABEL_38;
      v9 = 0;
      TreeItem = CScopeDialog::_FindTreeItem(
                   (CScopeDialog *)((char *)this - 8),
                   (struct IShellItem *)a2,
                   (struct IShellItem **)&punk);
      if ( TreeItem >= 0 )
      {
        TreeItem = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, __int64))(**((_QWORD **)this + 7) + 120LL))(
                     *((_QWORD *)this + 7),
                     punk,
                     2LL);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
LABEL_38:
        if ( v9 )
        {
          v13 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, __int64, IUnknown **))(**((_QWORD **)this + 7) + 144LL))(
                  *((_QWORD *)this + 7),
                  a2,
                  4LL,
                  &punk);
          v14 = (__int64 *)*((_QWORD *)this + 7);
          v15 = v13 < 0;
          v16 = *v14;
          if ( v15 )
          {
            TreeItem = (*(__int64 (__fastcall **)(__int64 *, IUnknown *, __int64))(v16 + 120))(v14, a2, 1LL);
          }
          else
          {
            TreeItem = (*(__int64 (__fastcall **)(__int64 *, IUnknown *, int *))(v16 + 112))(v14, punk, &v19);
            if ( TreeItem >= 0 )
            {
              if ( v19 > 0 )
                v8 = dword_180573178[v19 - 1];
              TreeItem = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, _QWORD))(**((_QWORD **)this + 7) + 120LL))(
                           *((_QWORD *)this + 7),
                           a2,
                           v8);
            }
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
        }
      }
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)TreeItem;
}
