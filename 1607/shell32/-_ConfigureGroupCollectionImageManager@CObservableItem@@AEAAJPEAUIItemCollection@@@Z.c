/*
 * XREFs of ?_ConfigureGroupCollectionImageManager@CObservableItem@@AEAAJPEAUIItemCollection@@@Z @ 0x1803F8380
 * Callers:
 *     ?_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ @ 0x1803FB388 (-_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18011FEF4 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CObservableItem::_ConfigureGroupCollectionImageManager(
        CObservableItem *this,
        struct IItemCollection *a2)
{
  unsigned int v3; // edi
  int v5; // ebx
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rbx
  struct IItemCollection *v11; // [rsp+30h] [rbp-40h] BYREF
  __int64 v12; // [rsp+38h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  int v14; // [rsp+48h] [rbp-28h] BYREF
  _DWORD v15[3]; // [rsp+4Ch] [rbp-24h] BYREF
  __int64 v16; // [rsp+58h] [rbp-18h] BYREF

  v3 = 0;
  memset(v15, 0, sizeof(v15));
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15[1]);
  v5 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, _DWORD *))this + 17))(
         *((_QWORD *)this + 17),
         &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
         &v15[1]);
  if ( v5 >= 0 )
  {
    v12 = 0LL;
    v6 = *(_QWORD *)&v15[1];
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
    v5 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           &OID_ImageManager,
           &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
           &v12);
    if ( v5 >= 0 )
    {
      LODWORD(v13) = 0;
      v14 = 0;
      v5 = (*(__int64 (__fastcall **)(__int64, __int64 *, int *))(*(_QWORD *)v12 + 96LL))(v12, &v13, &v14);
      if ( v5 >= 0 )
        v3 = v13;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
    if ( v5 >= 0 )
    {
      v12 = 0LL;
      v7 = *(_QWORD *)&v15[1];
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
      v5 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
             v7,
             &OID_ImageManager,
             &GUID_f845e7a1_70e0_4762_9f33_0dd705565347,
             &v12);
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v12 + 128LL))(v12, v15);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
      if ( v5 >= 0 )
      {
        v13 = 0LL;
        v11 = a2;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v11);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
        v5 = (**(__int64 (__fastcall ***)(struct IItemCollection *, GUID *, __int64 *))a2)(
               a2,
               &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
               &v13);
        if ( v5 >= 0 )
        {
          v16 = 0LL;
          v8 = v13;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
          v5 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, GUID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
                 v8,
                 &OID_ImageManager,
                 &GUID_f845e7a1_70e0_4762_9f33_0dd705565347,
                 &v16);
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 120LL))(v16, v15[0]);
            if ( v5 >= 0 )
            {
              if ( v3 )
              {
                v12 = 0LL;
                v9 = v13;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
                v5 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, GUID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
                       v9,
                       &OID_ImageManager,
                       &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                       &v12);
                if ( v5 >= 0 )
                {
                  SHComputeDPI(*((HWND *)this + 34), &v14, 0LL);
                  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 88LL))(
                         v12,
                         v3,
                         (unsigned int)v14);
                }
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
              }
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15[1]);
  return (unsigned int)v5;
}
