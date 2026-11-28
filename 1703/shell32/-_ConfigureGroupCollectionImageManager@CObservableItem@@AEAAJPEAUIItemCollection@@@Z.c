/*
 * XREFs of ?_ConfigureGroupCollectionImageManager@CObservableItem@@AEAAJPEAUIItemCollection@@@Z @ 0x180369284
 * Callers:
 *     ?_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ @ 0x18036C458 (-_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180004AA0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B4744 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CObservableItem::_ConfigureGroupCollectionImageManager(
        CObservableItem *this,
        struct IItemCollection *a2)
{
  unsigned int v3; // esi
  int v5; // ebx
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 v11; // [rsp+30h] [rbp-40h] BYREF
  __int64 v12; // [rsp+38h] [rbp-38h] BYREF
  int v13; // [rsp+40h] [rbp-30h] BYREF
  struct IItemCollection *v14; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+50h] [rbp-20h] BYREF
  __int64 v16; // [rsp+58h] [rbp-18h] BYREF

  v16 = 0LL;
  v3 = 0;
  v15 = 0;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  v5 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 17))(
         *((_QWORD *)this + 17),
         &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
         &v16);
  if ( v5 >= 0 )
  {
    v11 = 0LL;
    v6 = v16;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
    v5 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           &OID_ImageManager,
           &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
           &v11);
    if ( v5 >= 0 )
    {
      LODWORD(v12) = 0;
      v13 = 0;
      v5 = (*(__int64 (__fastcall **)(__int64, __int64 *, int *))(*(_QWORD *)v11 + 96LL))(v11, &v12, &v13);
      if ( v5 >= 0 )
        v3 = v12;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
    if ( v5 >= 0 )
    {
      v11 = 0LL;
      v7 = v16;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
      v5 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
             v7,
             &OID_ImageManager,
             &GUID_f845e7a1_70e0_4762_9f33_0dd705565347,
             &v11);
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v11 + 128LL))(v11, &v15);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
      if ( v5 >= 0 )
      {
        v12 = 0LL;
        v14 = a2;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v14);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
        v5 = (**(__int64 (__fastcall ***)(struct IItemCollection *, GUID *, __int64 *))a2)(
               a2,
               &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
               &v12);
        if ( v5 >= 0 )
        {
          v14 = 0LL;
          v8 = v12;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
          v5 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, GUID *, struct IItemCollection **))(*(_QWORD *)v8 + 24LL))(
                 v8,
                 &OID_ImageManager,
                 &GUID_f845e7a1_70e0_4762_9f33_0dd705565347,
                 &v14);
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(struct IItemCollection *, _QWORD))(*(_QWORD *)v14 + 120LL))(v14, v15);
            if ( v5 >= 0 )
            {
              if ( v3 )
              {
                v11 = 0LL;
                v9 = v12;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
                v5 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, GUID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
                       v9,
                       &OID_ImageManager,
                       &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                       &v11);
                if ( v5 >= 0 )
                {
                  SHComputeDPI(*((HWND *)this + 34), &v13, 0LL);
                  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 88LL))(
                         v11,
                         v3,
                         (unsigned int)v13);
                }
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
              }
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
        }
        (*(void (__fastcall **)(struct IItemCollection *))(*(_QWORD *)a2 + 16LL))(a2);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  return (unsigned int)v5;
}
