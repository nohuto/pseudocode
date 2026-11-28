/*
 * XREFs of ?_MapExtensionsToAppItems@@YAJPEAUIExtensionList@@PEAV?$CCoSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@@Z @ 0x180589B00
 * Callers:
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x18058852C (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ @ 0x180030C4C (-InternalRelease@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x180589A88 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 */

__int64 __fastcall _MapExtensionsToAppItems(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, CEnumerableObjectCollection **),
        _QWORD *a2)
{
  int i; // ebx
  __int64 (__fastcall **v5)(_QWORD, GUID *, __int64 *); // rax
  unsigned int v6; // esi
  CEnumerableObjectCollection *v7; // rbx
  int v8; // eax
  void *v9; // r8
  __int64 v10; // rdx
  struct IAppListItem **v11; // rdx
  struct IAppListItem *v12; // rcx
  __int64 v13; // rcx
  struct IAppListItem *v15; // [rsp+30h] [rbp-20h] BYREF
  struct IExtensionListItem *v16; // [rsp+38h] [rbp-18h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h] BYREF
  struct IShellItem *ppv; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v19; // [rsp+80h] [rbp+30h] BYREF
  CEnumerableObjectCollection *v20; // [rsp+88h] [rbp+38h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  i = SHGetKnownFolderItem(
        &FOLDERID_AppsFolder,
        KF_FLAG_DONT_VERIFY,
        0LL,
        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
        (void **)&ppv);
  if ( i >= 0 )
  {
    v5 = (__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))*a1;
    v17 = 0LL;
    i = (*v5)(a1, &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a, &v17);
    if ( i >= 0 )
    {
      v20 = 0LL;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v20);
      i = (**a1)(a1, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v20);
      if ( i >= 0 )
      {
        v6 = 0;
        for ( i = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v20 + 24LL))(
                    v20,
                    &v19); i >= 0; ++v6 )
        {
          if ( v6 >= v19 )
            break;
          v16 = 0LL;
          v7 = v20;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease((__int64 *)&v16);
          i = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, struct IExtensionListItem **))(*(_QWORD *)v7 + 32LL))(
                v7,
                v6,
                &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
                &v16);
          if ( i >= 0 )
          {
            v15 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
            v8 = _MapExtensionToAppItem(v16, ppv, &v15);
            if ( v8 < 0 )
            {
              if ( v8 == -2147023728 )
                (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 24LL))(v17, 1LL);
            }
            else
            {
              v10 = a2[1];
              i = 0;
              if ( v10 != a2[3]
                || (i = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                          (__int64)a2,
                          v10 + 1,
                          v9),
                    i >= 0) )
              {
                v11 = (struct IAppListItem **)(*a2 + 8 * a2[1]++);
                if ( v11 )
                {
                  v12 = v15;
                  *v11 = v15;
                  if ( v12 )
                    (*(void (__fastcall **)(struct IAppListItem *))(*(_QWORD *)v12 + 8LL))(v12);
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
          }
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease((__int64 *)&v16);
        }
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v20);
    }
    v13 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)i;
}
