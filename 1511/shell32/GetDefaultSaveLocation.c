/*
 * XREFs of GetDefaultSaveLocation @ 0x1804FDEA8
 * Callers:
 *     GetDefaultSaveLocationFromItem @ 0x1804FE16C (GetDefaultSaveLocationFromItem.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@_NPEA_N@Z @ 0x1800B8DD0 (--$GetAsBoolWithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180116300 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?QIInner@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1802D6F98 (-QIInner@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$GetAsBoolWithDefault@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBG_NPEA_N@Z @ 0x1804FD024 (--$GetAsBoolWithDefault@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBG_NPEA_N.c)
 *     ?GetDefaultSaveLocationPropertyKey@@YAAEBU_tagpropertykey@@W4DSLFLAGS@@PEAUILibraryDescription@@@Z @ 0x1804FD090 (-GetDefaultSaveLocationPropertyKey@@YAAEBU_tagpropertykey@@W4DSLFLAGS@@PEAUILibraryDescription@@.c)
 *     ?GetFallbackSaveLocationPropertyName@@YAPEBGW4DSLFLAGS@@PEAUILibraryDescription@@@Z @ 0x1804FD0C8 (-GetFallbackSaveLocationPropertyName@@YAPEBGW4DSLFLAGS@@PEAUILibraryDescription@@@Z.c)
 *     ?GetValidatedLocationItem@@YAJPEAUILocationDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x1804FD100 (-GetValidatedLocationItem@@YAJPEAUILocationDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 *     IsAccessibleLibraryLocation @ 0x1804FE7F8 (IsAccessibleLibraryLocation.c)
 */

__int64 __fastcall GetDefaultSaveLocation(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  const PROPERTYKEY *DefaultSaveLocationPropertyKey; // r13
  int v7; // eax
  __int64 v8; // rcx
  bool v9; // r12
  int AsBoolWith; // ebx
  unsigned int v11; // esi
  struct ILocationDescription *v12; // rdi
  __int64 v13; // r8
  __int128 fmtid; // xmm0
  const struct _GUID *v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r8
  const struct _GUID *v18; // rdx
  void **v19; // r8
  __int64 (__fastcall ***v20)(void *, GUID *, _QWORD *); // rbx
  bool v22; // [rsp+20h] [rbp-69h] BYREF
  bool v23; // [rsp+21h] [rbp-68h] BYREF
  struct ILocationDescription *v24; // [rsp+28h] [rbp-61h] BYREF
  bool v25; // [rsp+30h] [rbp-59h] BYREF
  __int64 v26; // [rsp+38h] [rbp-51h] BYREF
  void *v27; // [rsp+40h] [rbp-49h] BYREF
  __int64 (__fastcall ***v28)(void *, GUID *, _QWORD *); // [rsp+48h] [rbp-41h] BYREF
  unsigned int v29; // [rsp+50h] [rbp-39h] BYREF
  void *v30; // [rsp+58h] [rbp-31h] BYREF
  __int64 v31; // [rsp+60h] [rbp-29h] BYREF
  const wchar_t *FallbackSaveLocationPropertyName; // [rsp+68h] [rbp-21h]
  __int128 v33; // [rsp+70h] [rbp-19h] BYREF
  DWORD pid; // [rsp+80h] [rbp-9h]
  PROPERTYKEY v35; // [rsp+90h] [rbp+7h] BYREF

  *a4 = 0LL;
  DefaultSaveLocationPropertyKey = GetDefaultSaveLocationPropertyKey(1, a2);
  FallbackSaveLocationPropertyName = GetFallbackSaveLocationPropertyName(1, a2);
  v7 = operator==((__int64)DefaultSaveLocationPropertyKey, (__int64)&PKEY_IsDefaultNonOwnerSaveLocation);
  v8 = *(_QWORD *)a2;
  v30 = 0LL;
  v9 = v7 != 0;
  v28 = 0LL;
  v27 = 0LL;
  AsBoolWith = (*(__int64 (__fastcall **)(__int64, unsigned int *))(v8 + 104))(a2, &v29);
  v11 = 0;
  if ( v29 )
  {
    while ( 1 )
    {
      if ( AsBoolWith < 0 )
        goto LABEL_29;
      v24 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v24);
      AsBoolWith = (*(__int64 (__fastcall **)(__int64, _QWORD, struct ILocationDescription **))(*(_QWORD *)a2 + 112LL))(
                     a2,
                     v11,
                     &v24);
      if ( AsBoolWith >= 0 )
      {
        if ( (unsigned int)IsAccessibleLibraryLocation(v24) )
          break;
      }
LABEL_22:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v24);
      if ( ++v11 >= v29 )
        goto LABEL_23;
    }
    v26 = 0LL;
    v12 = v24;
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v26);
    AsBoolWith = (*(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)v12 + 176LL))(
                   v12,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v26);
    if ( AsBoolWith < 0
      || (fmtid = (__int128)DefaultSaveLocationPropertyKey->fmtid,
          pid = DefaultSaveLocationPropertyKey->pid,
          v33 = fmtid,
          AsBoolWith = CPropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                         (__int64)&v26,
                         &v33,
                         v13,
                         &v23),
          AsBoolWith < 0) )
    {
LABEL_21:
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v26);
      goto LABEL_22;
    }
    if ( v23 )
    {
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v30);
      AsBoolWith = GetValidatedLocationItem(v24, v15, &v30);
      goto LABEL_21;
    }
    if ( v30 || v28 )
      goto LABEL_21;
    v31 = 0LL;
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v31);
    AsBoolWith = CPropertyStoreHelperBase<IPropertyStore>::QIInner(
                   &v26,
                   (__int64)&GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                   &v31);
    if ( AsBoolWith >= 0 )
    {
      AsBoolWith = CPropertyStoreHelperBase<INamedPropertyStore>::GetAsBoolWithDefault<unsigned short const *>(
                     &v31,
                     (__int64)FallbackSaveLocationPropertyName,
                     v16,
                     &v22);
      if ( AsBoolWith >= 0 )
      {
        if ( v22 )
        {
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v28);
          v19 = (void **)&v28;
        }
        else
        {
          if ( !v9 )
            goto LABEL_20;
          if ( v27 )
            goto LABEL_20;
          v35 = PKEY_IsDefaultSaveLocation;
          AsBoolWith = CPropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                         (__int64)&v26,
                         (__int128 *)&v35,
                         v17,
                         &v25);
          if ( AsBoolWith < 0 )
            goto LABEL_20;
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v27);
          v19 = &v27;
        }
        AsBoolWith = GetValidatedLocationItem(v24, v18, v19);
      }
    }
LABEL_20:
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v31);
    goto LABEL_21;
  }
LABEL_23:
  if ( AsBoolWith >= 0 )
  {
    v20 = (__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v30;
    if ( v30 || (v20 = v28) != 0LL || (v20 = (__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v27) != 0LL )
      AsBoolWith = (**v20)(v20, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a4);
    else
      AsBoolWith = -2144927232;
  }
LABEL_29:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v27);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v28);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v30);
  return (unsigned int)AsBoolWith;
}
