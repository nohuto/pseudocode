/*
 * XREFs of ?_ConfigureGroupCollectionImageManager@CObservableItem@@AEAAJPEAUIItemCollection@@@Z @ 0x1803D2FC8
 * Callers:
 *     ?_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ @ 0x1803D62D8 (-_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C81A0 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CObservableItem::_ConfigureGroupCollectionImageManager(
        CObservableItem *this,
        struct IItemCollection *a2)
{
  unsigned int v3; // esi
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // rdi
  struct IItemCollection *v11; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12; // [rsp+28h] [rbp-38h] BYREF
  __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  int v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v16; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h] BYREF

  v15 = 0LL;
  v3 = 0;
  v16 = 0;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
  v5 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 17))(
         *((_QWORD *)this + 17),
         &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
         &v15);
  if ( v5 >= 0 )
  {
    v12 = 0LL;
    v6 = v15;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
    v5 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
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
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
    if ( v5 >= 0 )
    {
      v12 = 0LL;
      v7 = v15;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
      v5 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
             v7,
             &OID_ImageManager,
             &GUID_f845e7a1_70e0_4762_9f33_0dd705565347,
             &v12);
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 128LL))(v12, &v16);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
      if ( v5 >= 0 )
      {
        v13 = 0LL;
        v11 = a2;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
        v5 = (**(__int64 (__fastcall ***)(struct IItemCollection *, GUID *, __int64 *))a2)(
               a2,
               &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
               &v13);
        if ( v5 >= 0 )
        {
          v17 = 0LL;
          v8 = v13;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v17);
          v5 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, GUID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
                 v8,
                 &OID_ImageManager,
                 &GUID_f845e7a1_70e0_4762_9f33_0dd705565347,
                 &v17);
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 120LL))(v17, v16);
            if ( v5 >= 0 )
            {
              if ( v3 )
              {
                v12 = 0LL;
                v9 = v13;
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
                v5 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, GUID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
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
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
              }
            }
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v17);
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
      }
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
  return (unsigned int)v5;
}
