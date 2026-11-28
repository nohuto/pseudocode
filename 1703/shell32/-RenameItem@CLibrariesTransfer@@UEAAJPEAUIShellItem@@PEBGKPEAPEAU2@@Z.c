/*
 * XREFs of ?RenameItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x1803F58C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18000209C (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?ReparseItemFromFolderItem@@YAJPEAUIShellItem@@0HAEBU_GUID@@PEAPEAX@Z @ 0x1803F5AAC (-ReparseItemFromFolderItem@@YAJPEAUIShellItem@@0HAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CLibrariesTransfer::RenameItem(
        CLibrariesTransfer *this,
        struct IShellItem *a2,
        char *a3,
        unsigned int a4,
        struct IShellItem **a5)
{
  __int64 result; // rax
  int v10; // ebx
  __int64 v11; // rax
  WCHAR *v12; // rcx
  __int64 v13; // rcx
  WCHAR *v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rdx
  char *v17; // rcx
  WCHAR v18; // r8
  int v19; // r8d
  const struct _GUID *v20; // r9
  struct IShellItem *v21; // [rsp+30h] [rbp-278h] BYREF
  struct IShellItem *v22; // [rsp+38h] [rbp-270h] BYREF
  __int64 v23; // [rsp+40h] [rbp-268h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-258h] BYREF

  *a5 = 0LL;
  result = GetRelatedItem<IIdentityName>(
             (__int64)a2,
             0LL,
             (__int64)a3,
             (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v23);
  if ( (int)result >= 0 )
  {
    v10 = StringCchCopyW((char *)pszPath, 260LL, a3);
    if ( v10 >= 0 )
    {
      PathRemoveExtensionW(pszPath);
      v11 = 260LL;
      v12 = pszPath;
      do
      {
        if ( !*v12 )
          break;
        ++v12;
        --v11;
      }
      while ( v11 );
      v10 = -2147024809;
      if ( v11 )
      {
        v10 = 0;
        v13 = 260 - v11;
      }
      else
      {
        v13 = 0LL;
      }
      if ( v10 >= 0 )
      {
        v10 = 0;
        v14 = &pszPath[v13];
        v15 = 260 - v13;
        if ( 260 == v13 )
          goto LABEL_17;
        v16 = 2147483646LL;
        v17 = (char *)((char *)L".library-ms" - (char *)v14);
        while ( v16 )
        {
          v18 = *(WCHAR *)((char *)v14 + (_QWORD)v17);
          if ( !v18 )
            break;
          *v14 = v18;
          --v16;
          ++v14;
          if ( !--v15 )
            goto LABEL_17;
        }
        if ( !v15 )
        {
LABEL_17:
          --v14;
          v10 = -2147024774;
        }
        *v14 = 0;
        if ( v10 >= 0 )
        {
          v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, WCHAR *, _QWORD, struct IShellItem **))(**((_QWORD **)this + 2)
                                                                                                  + 80LL))(
                  *((_QWORD *)this + 2),
                  v23,
                  pszPath,
                  a4,
                  &v22);
          if ( v10 >= 0 )
          {
            v10 = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem **))a2->lpVtbl->GetParent)(a2, &v21);
            if ( v10 >= 0 )
            {
              v10 = ReparseItemFromFolderItem(v22, v21, v19, v20, (void **)a5);
              ((void (__fastcall *)(struct IShellItem *))v21->lpVtbl->Release)(v21);
            }
            ((void (__fastcall *)(struct IShellItem *))v22->lpVtbl->Release)(v22);
          }
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    return (unsigned int)v10;
  }
  return result;
}
