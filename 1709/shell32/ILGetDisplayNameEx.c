/*
 * XREFs of ILGetDisplayNameEx @ 0x1802358E0
 * Callers:
 *     ILGetDisplayName @ 0x1802358C0 (ILGetDisplayName.c)
 * Callees:
 *     DisplayNameOfW @ 0x18002D1F0 (DisplayNameOfW.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18002D2BC (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall ILGetDisplayNameEx(
        CControlPanelCategoryFolder *a1,
        const ITEMIDLIST *a2,
        unsigned __int16 *a3,
        int a4)
{
  int v8; // ebx
  CControlPanelCategoryFolder *v9; // rcx
  int v10; // eax
  __int64 v11; // r8
  CControlPanelCategoryFolder *v12; // [rsp+30h] [rbp-38h] BYREF

  v12 = a1;
  if ( !a3 )
    return 0LL;
  *a3 = 0;
  if ( !a2 )
    return 0LL;
  if ( a1 )
  {
    v8 = 0;
    (*(void (__fastcall **)(CControlPanelCategoryFolder *))(*(_QWORD *)a1 + 8LL))(a1);
    goto LABEL_7;
  }
  v8 = STORAGE_SHGetDesktopFolderWorker(&v12);
  if ( v8 >= 0 )
  {
LABEL_7:
    if ( a4 )
    {
      if ( (unsigned int)(a4 - 1) > 1 )
      {
LABEL_15:
        (*(void (__fastcall **)(CControlPanelCategoryFolder *))(*(_QWORD *)v12 + 16LL))(v12);
        return v8 >= 0;
      }
      v9 = v12;
      if ( !v12 )
      {
        v10 = SHGetNameAndFlagsW(a2, a4 == 2, a3, 0x104u, 0LL);
LABEL_14:
        v8 = v10;
        goto LABEL_15;
      }
      v11 = a4 == 2;
    }
    else
    {
      v9 = v12;
      v11 = 49152LL;
    }
    v10 = DisplayNameOfW(v9, (const struct _ITEMID_CHILD *)a2, v11, a3, 0x104u);
    goto LABEL_14;
  }
  return v8 >= 0;
}
