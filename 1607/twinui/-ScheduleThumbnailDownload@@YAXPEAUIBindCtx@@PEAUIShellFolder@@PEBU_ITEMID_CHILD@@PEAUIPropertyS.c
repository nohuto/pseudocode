/*
 * XREFs of ?ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyStore@@@Z @ 0x18045D9B4
 * Callers:
 *     ?_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18045E530 (-_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$CreateRefCountedObj@V?$CAutoHandle@PEAX@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@@WRL@Microsoft@@XZ @ 0x18003D574 (--$CreateRefCountedObj@V-$CAutoHandle@PEAX@@@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CAutoHandle@.c)
 *     ?Release@?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@UEAAKXZ @ 0x18003D5D0 (-Release@-$CRefCountedObject@V-$CAutoHandle@PEAX@@@@UEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18015221C (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@IEBAXXZ @ 0x180152298 (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Wind.c)
 *     ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UEAAKXZ @ 0x180152300 (-Release@-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18045A8EC (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ??$QueueTask@V_lambda_db52d903f89c4305ddc399af05c298fe_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_db52d903f89c4305ddc399af05c298fe_@@@Z @ 0x18045AC8C (--$QueueTask@V_lambda_db52d903f89c4305ddc399af05c298fe_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_db52d903f89c4305ddc399af05c298fe_::__lambda_db52d903f89c4305ddc399af05c298fe_ @ 0x18045B124 (_lambda_db52d903f89c4305ddc399af05c298fe_--__lambda_db52d903f89c4305ddc399af05c298fe_.c)
 *     ?_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z @ 0x180580658 (-_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall ScheduleThumbnailDownload(
        struct IBindCtx *a1,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        struct IPropertyStore *a4)
{
  volatile signed __int32 *v8; // rdi
  HANDLE *v9; // r15
  LARGE_INTEGER *v10; // rsi
  int v11; // ebx
  __int64 (__fastcall *v12)(__int64); // rax
  __int64 (__fastcall *v13)(volatile signed __int32 *); // rax
  __int64 v14; // [rsp+30h] [rbp-50h] BYREF
  SizeConversionViewInfo *v15; // [rsp+38h] [rbp-48h] BYREF
  GUID fmtid; // [rsp+40h] [rbp-40h] BYREF
  volatile signed __int32 *v17; // [rsp+50h] [rbp-30h] BYREF
  struct IPropertyStore *v18; // [rsp+60h] [rbp-20h] BYREF
  LARGE_INTEGER *v19; // [rsp+68h] [rbp-18h] BYREF
  __int64 v20[2]; // [rsp+70h] [rbp-10h] BYREF
  struct IShellItem *ppvItem; // [rsp+A0h] [rbp+20h] BYREF

  v20[1] = -2LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  if ( ((int (__fastcall *)(struct IBindCtx *, const wchar_t *, __int64 *))a1->GetObjectParam)(
         a1,
         L"ApplicationFileThumbnail",
         &v14) >= 0 )
  {
    ppvItem = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvItem);
    if ( SHCreateItemWithParent(0LL, a2, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&ppvItem) >= 0 )
    {
      CreateRefCountedObj<CAutoHandle<void *>>(v20);
      v8 = (volatile signed __int32 *)v20[0];
      if ( v20[0] )
      {
        v9 = (HANDLE *)(v20[0] + 8);
        if ( _GetSyncEventForDownload(ppvItem, &PKEY_ImageParsingName, L"ImageSync", 1, (void **)(v20[0] + 8)) < 0 )
          goto LABEL_19;
        CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(&v19);
        v10 = v19;
        if ( v19 )
        {
          v18 = a4;
          if ( a4 )
            ((void (__fastcall *)(struct IPropertyStore *))a4->lpVtbl->AddRef)(a4);
          fmtid = PKEY_ImageParsingName.fmtid;
          LODWORD(v17) = PKEY_ImageParsingName.pid;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10[1]);
          v10[2].QuadPart = -1LL;
          v10[3].QuadPart = -1LL;
          v11 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v18,
                  (__int128 *)&fmtid,
                  v10 + 1);
          if ( v11 >= 0 )
          {
            v15 = 0LL;
            v11 = CMarshaledInterface::Marshal(
                    (__int64 *)&v15,
                    (__int64)&GUID_3fe8e0e3_eb50_4682_b91d_21028012a049,
                    v14,
                    1);
            if ( v11 >= 0 )
            {
              *(_QWORD *)&fmtid.Data1 = v10;
              Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::InternalAddRef((__int64 *)&fmtid);
              AgileGitPtr::AgileGitPtr((AgileGitPtr *)fmtid.Data4, (const struct AgileGitPtr *)&v15);
              v17 = v8;
              Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v17);
              v11 = Windows::Internal::ComTaskPool::QueueTask<_lambda_db52d903f89c4305ddc399af05c298fe_>();
              lambda_db52d903f89c4305ddc399af05c298fe_::__lambda_db52d903f89c4305ddc399af05c298fe_((__int64)&fmtid);
            }
            Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v15);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        }
        else
        {
          v11 = -2147024882;
        }
        if ( v10 )
        {
          v19 = 0LL;
          v12 = *(__int64 (__fastcall **)(__int64))(v10->QuadPart + 16);
          if ( v12 == CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
            CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release((__int64)v10);
          else
            v12((__int64)v10);
        }
        if ( v11 < 0 )
LABEL_19:
          SetEvent(*v9);
      }
      if ( v8 )
      {
        v20[0] = 0LL;
        v13 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL);
        if ( v13 == CRefCountedObject<CAutoHandle<void *>>::Release )
          CRefCountedObject<CAutoHandle<void *>>::Release(v8);
        else
          v13(v8);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvItem);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
}
