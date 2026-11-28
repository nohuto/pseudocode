/*
 * XREFs of ?_PerformRename@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBGKW4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180152A0C
 * Callers:
 *     ?RenameItemHelper@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBG33KW4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18015260C (-RenameItemHelper@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBG33KW4FOLDER_ENUM_MODE@@PEAPE.c)
 * Callees:
 *     FreeIDListArrayChild @ 0x180086F14 (FreeIDListArrayChild.c)
 *     ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x180152C48 (-GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 *     BindCtx_RegisterFolderEnumMode @ 0x180152D50 (BindCtx_RegisterFolderEnumMode.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x180152E60 (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _PerformRename(
        HWND a1,
        IUnknown *punkSite,
        struct IShellItem *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        enum FOLDER_ENUM_MODE a6,
        struct _ITEMID_CHILD **a7)
{
  int RealIDL; // ebx
  const struct _GUID *v12; // r8
  __int64 v13; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-50h] BYREF
  LPVOID *v16; // [rsp+38h] [rbp-48h] BYREF
  __int64 v17; // [rsp+40h] [rbp-40h] BYREF
  struct IBindCtx *v18; // [rsp+48h] [rbp-38h] BYREF
  __int64 v19; // [rsp+50h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-28h] BYREF
  struct IShellFolder *v21; // [rsp+60h] [rbp-20h] BYREF
  __int64 v22; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v23; // [rsp+70h] [rbp-10h] BYREF

  RealIDL = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
              a3,
              &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
              &v22);
  if ( RealIDL >= 0 )
  {
    RealIDL = (*(__int64 (__fastcall **)(__int64, LPVOID *, struct IShellFolder **, _QWORD))(*(_QWORD *)v22 + 32LL))(
                v22,
                &pv,
                &v21,
                0LL);
    if ( RealIDL >= 0 )
    {
      RealIDL = CFileOperationRecorder_CreateInstance(pv, 4LL, &GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2, &v17);
      if ( RealIDL >= 0 )
      {
        RealIDL = SHCreateFileOperation(a1, a5, v12, (void **)&punk);
        if ( RealIDL >= 0 )
        {
          IUnknown_SetSite(punk, punkSite);
          RealIDL = ((__int64 (__fastcall *)(IUnknown *, struct IShellItem *, const unsigned __int16 *, __int64))punk->lpVtbl[4].QueryInterface)(
                      punk,
                      a3,
                      a4,
                      v17);
          if ( RealIDL >= 0 )
          {
            RealIDL = ((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[7].QueryInterface)(punk);
            if ( RealIDL >= 0 )
            {
              RealIDL = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v17)(
                          v17,
                          &GUID_d1fe07fb_0bed_4440_9530_8f7ea1718a37,
                          &v19);
              if ( RealIDL >= 0 )
              {
                RealIDL = (*(__int64 (__fastcall **)(__int64, unsigned int *, LPVOID **))(*(_QWORD *)v19 + 24LL))(
                            v19,
                            &v23,
                            &v16);
                if ( RealIDL >= 0 )
                {
                  if ( v23 == 1 )
                  {
                    if ( *v16 )
                    {
                      if ( a7 )
                      {
                        RealIDL = BindCtx_RegisterFolderEnumMode(v13, (unsigned int)a6, &v18);
                        if ( RealIDL >= 0 )
                        {
                          RealIDL = GetRealIDL(v18, v21, (const struct _ITEMID_CHILD *)*v16, a7);
                          ((void (__fastcall *)(struct IBindCtx *))v18->lpVtbl->Release)(v18);
                        }
                      }
                    }
                  }
                  FreeIDListArrayChild(v16, v23);
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
              }
            }
          }
          IUnknown_SetSite(punk, 0LL);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      CoTaskMemFree(pv);
      ((void (__fastcall *)(struct IShellFolder *))v21->lpVtbl->Release)(v21);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return (unsigned int)RealIDL;
}
