/*
 * XREFs of ?_BindUntilInterfaceAndConvNeeded@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802E7BC8
 * Callers:
 *     ?_ConvertMultiToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x1802E805C (-_ConvertMultiToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800FFAC8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180101B10 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHBindToObject @ 0x180101FA0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _BindUntilInterfaceAndConvNeeded(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        enum FOLDER_ENUM_MODE a2,
        struct _ITEMIDLIST_RELATIVE **a3,
        const struct _GUID *a4,
        void **ppv)
{
  HRESULT v7; // ebx
  char v8; // si
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-30h] BYREF
  IShellFolder *psf; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-18h] BYREF
  int v14; // [rsp+50h] [rbp-10h] BYREF

  *a3 = 0LL;
  psf = 0LL;
  *ppv = 0LL;
  v7 = STORAGE_SHGetDesktopFolderWorker(&psf);
  if ( v7 >= 0 )
  {
    v8 = 0;
    do
    {
      if ( !a1 || !*(_WORD *)a1 )
        break;
      if ( v8 )
        goto LABEL_21;
      v7 = SHILCloneFirst(a1, (struct _ITEMID_CHILD **)&pidl);
      if ( v7 < 0 )
        goto LABEL_25;
      if ( SHBindToObject(psf, pidl, 0LL, &GUID_51737562_4f12_4b7a_a3a0_6e9efe465e1e, ppv) >= 0 )
      {
        v7 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*ppv)(
               *ppv,
               &GUID_6a9d9026_0e6e_464c_b000_42ecc07de673,
               &v12);
        if ( v7 < 0 )
          goto LABEL_13;
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 32LL))(v12, &v14) < 0 || (v8 = 1, v14 == 1) )
          v8 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        if ( !v8 )
        {
LABEL_13:
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppv + 16LL))(*ppv);
          *ppv = 0LL;
        }
      }
      a1 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)a1 + *(unsigned __int16 *)a1);
      if ( !v8 )
      {
        if ( a1 )
        {
          if ( *(_WORD *)a1 )
          {
            v7 = SHBindToObject(psf, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&punk);
            if ( v7 >= 0 )
            {
              IUnknown_Set((IUnknown **)&psf, punk);
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
            }
          }
        }
      }
      CoTaskMemFree((LPVOID)pidl);
    }
    while ( v7 >= 0 );
    if ( v8 )
    {
LABEL_21:
      v7 = SHILClone(a1, a3);
      if ( v7 < 0 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppv + 16LL))(*ppv);
        *ppv = 0LL;
      }
      goto LABEL_25;
    }
    if ( v7 >= 0 )
      v7 = -2147467262;
LABEL_25:
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
  }
  return (unsigned int)v7;
}
