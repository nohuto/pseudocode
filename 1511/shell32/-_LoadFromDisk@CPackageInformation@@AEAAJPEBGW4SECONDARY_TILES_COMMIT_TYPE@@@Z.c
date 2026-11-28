/*
 * XREFs of ?_LoadFromDisk@CPackageInformation@@AEAAJPEBGW4SECONDARY_TILES_COMMIT_TYPE@@@Z @ 0x1803FF4F8
 * Callers:
 *     ?_s_LoadFromDisk@CPackageInformation@@CAJPEAXPEBGK@Z @ 0x180401BD0 (-_s_LoadFromDisk@CPackageInformation@@CAJPEAXPEBGK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_z @ 0x180158F98 (Template_z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802A7FEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     Template_q @ 0x1803E12BC (Template_q.c)
 *     ??$Make@VCApplicationTileInformation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCApplicationTileInformation@@@12@XZ @ 0x1803F933C (--$Make@VCApplicationTileInformation@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCApplicationTileInf.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1803FE374 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?_LoadShortcutFromPath@@YAJPEBG_NPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FF9E0 (-_LoadShortcutFromPath@@YAJPEBG_NPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPackageInformation::_LoadFromDisk(_QWORD *a1, const wchar_t *a2, unsigned int a3)
{
  int ShortcutFromPath; // edi
  __int64 v7; // rcx
  bool v8; // bl
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  __int64 v17; // [rsp+30h] [rbp-29h] BYREF
  _QWORD *v18; // [rsp+38h] [rbp-21h] BYREF
  __int128 v19; // [rsp+40h] [rbp-19h] BYREF
  int v20; // [rsp+50h] [rbp-9h]
  BOOL v21[2]; // [rsp+60h] [rbp+7h] BYREF
  unsigned __int16 *v22; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v23; // [rsp+70h] [rbp+17h]
  __int64 v24; // [rsp+78h] [rbp+1Fh]

  ShortcutFromPath = 1;
  if ( a2 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_z((__int64)a1, &TileManagement_AppTileInfo_InitContentTileRoaming_Start, a2);
    *(_QWORD *)v21 = 0LL;
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(v21);
    ShortcutFromPath = _LoadShortcutFromPath(a2, 1, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)v21);
    if ( ShortcutFromPath >= 0 )
    {
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      v20 = 19;
      v19 = PKEY_AppUserModel_ParentID;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
      v23 = -1LL;
      v24 = -1LL;
      v8 = (unsigned int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(v21, &v19, &v22) == -2147023728;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
      if ( v8 )
      {
        v9 = Microsoft::WRL::Details::Make<CApplicationTileInformation>(&v17);
        v10 = (_QWORD *)*v9;
        *v9 = 0LL;
        v11 = v17;
        v18 = v10;
        if ( v17 )
        {
          v17 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        if ( v10 )
        {
          v12 = *v10;
          if ( a3 == 3 )
            v13 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(v12 + 64))(v10, *(_QWORD *)v21);
          else
            v13 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD))(v12 + 56))(v10, *(_QWORD *)v21, a3);
          ShortcutFromPath = v13;
          if ( v13 >= 0 )
          {
            v14 = a1[5];
            ShortcutFromPath = 0;
            if ( v14 != a1[7]
              || (ShortcutFromPath = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                                       (__int64)(a1 + 4),
                                       v14 + 1),
                  ShortcutFromPath >= 0) )
            {
              v15 = (_QWORD *)(a1[4] + 8 * a1[5]++);
              if ( v15 )
              {
                *v15 = v10;
                Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v15);
              }
            }
          }
        }
        else
        {
          ShortcutFromPath = -2147024882;
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_q(v7, &TileManagement_AppTileInfo_InitContentTileRoaming_Stop, ShortcutFromPath);
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(v21);
  }
  return (unsigned int)ShortcutFromPath;
}
