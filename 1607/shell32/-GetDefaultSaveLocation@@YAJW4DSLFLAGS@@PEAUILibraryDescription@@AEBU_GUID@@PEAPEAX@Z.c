/*
 * XREFs of ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x180454EC4
 * Callers:
 *     ?GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18045518C (-GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800594A8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@_NPEA_N@Z @ 0x18025B97C (--$GetAsBoolWithDefault@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBA.c)
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x180282704 (-IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     ??$GetAsBoolWithDefault@PEBG@?$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBG_NPEA_N@Z @ 0x180453818 (--$GetAsBoolWithDefault@PEBG@-$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBG_NPE.c)
 *     ?GetDefaultSaveLocationPropertyKey@@YAAEBU_tagpropertykey@@W4DSLFLAGS@@PEAUILibraryDescription@@@Z @ 0x18045521C (-GetDefaultSaveLocationPropertyKey@@YAAEBU_tagpropertykey@@W4DSLFLAGS@@PEAUILibraryDescription@@.c)
 *     ?GetFallbackSaveLocationPropertyName@@YAPEBGW4DSLFLAGS@@PEAUILibraryDescription@@@Z @ 0x180455254 (-GetFallbackSaveLocationPropertyName@@YAPEBGW4DSLFLAGS@@PEAUILibraryDescription@@@Z.c)
 *     ?GetValidatedLocationItem@@YAJPEAUILocationDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x180455514 (-GetValidatedLocationItem@@YAJPEAUILocationDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetDefaultSaveLocation(__int64 a1, __int64 *a2, __int64 a3, _QWORD *a4)
{
  unsigned int v4; // edi
  __int64 DefaultSaveLocationPropertyKey; // r15
  __int64 FallbackSaveLocationPropertyName; // r13
  int v9; // eax
  __int64 v10; // rcx
  bool v11; // r12
  int AsBoolWith; // ebx
  struct ILocationDescription *v13; // rbx
  __int64 v14; // r8
  __int128 v15; // xmm0
  const struct _GUID *v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r8
  const struct _GUID *v19; // rdx
  void **v20; // r8
  __int64 (__fastcall ***v21)(void *, GUID *, _QWORD *); // rcx
  bool v23; // [rsp+20h] [rbp-69h] BYREF
  bool v24; // [rsp+21h] [rbp-68h] BYREF
  bool v25; // [rsp+22h] [rbp-67h] BYREF
  __int128 v26; // [rsp+30h] [rbp-59h] BYREF
  int v27; // [rsp+40h] [rbp-49h]
  PROPERTYKEY v28; // [rsp+50h] [rbp-39h] BYREF
  struct ILocationDescription *v29; // [rsp+70h] [rbp-19h] BYREF
  __int64 (__fastcall ***v30)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp-11h] BYREF
  unsigned int v31; // [rsp+80h] [rbp-9h] BYREF
  void *v32; // [rsp+88h] [rbp-1h] BYREF
  __int64 (__fastcall ***v33)(void *, GUID *, _QWORD *); // [rsp+90h] [rbp+7h] BYREF
  void *v34; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v35; // [rsp+A0h] [rbp+17h] BYREF

  v4 = 0;
  *a4 = 0LL;
  DefaultSaveLocationPropertyKey = GetDefaultSaveLocationPropertyKey(1LL);
  FallbackSaveLocationPropertyName = GetFallbackSaveLocationPropertyName(1LL, a2);
  v9 = operator==(DefaultSaveLocationPropertyKey, (__int64)&PKEY_IsDefaultNonOwnerSaveLocation);
  v10 = *a2;
  v34 = 0LL;
  v33 = 0LL;
  v11 = v9 != 0;
  v32 = 0LL;
  AsBoolWith = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v10 + 104))(a2, &v31);
  if ( v31 )
  {
    while ( 1 )
    {
      if ( AsBoolWith < 0 )
        goto LABEL_29;
      v29 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
      AsBoolWith = (*(__int64 (__fastcall **)(__int64 *, _QWORD, struct ILocationDescription **))(*a2 + 112))(
                     a2,
                     v4,
                     &v29);
      if ( AsBoolWith >= 0 && IsAccessibleLibraryLocation(v29) )
        break;
LABEL_22:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
      if ( ++v4 >= v31 )
        goto LABEL_23;
    }
    v30 = 0LL;
    v13 = v29;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
    AsBoolWith = (*(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, _QWORD))(*(_QWORD *)v13 + 176LL))(
                   v13,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v30);
    if ( AsBoolWith < 0
      || (v15 = *(_OWORD *)DefaultSaveLocationPropertyKey,
          v27 = *(_DWORD *)(DefaultSaveLocationPropertyKey + 16),
          v26 = v15,
          AsBoolWith = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                         &v30,
                         &v26,
                         v14,
                         &v23),
          AsBoolWith < 0) )
    {
LABEL_21:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
      goto LABEL_22;
    }
    if ( v23 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
      AsBoolWith = GetValidatedLocationItem(v29, v16, &v34);
      goto LABEL_21;
    }
    if ( v34 || v33 )
      goto LABEL_21;
    v35 = 0LL;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v35);
    AsBoolWith = (**v30)(v30, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &v35);
    if ( AsBoolWith >= 0 )
    {
      AsBoolWith = wil::PropertyStoreHelperBase<INamedPropertyStore>::GetAsBoolWithDefault<unsigned short const *>(
                     &v35,
                     FallbackSaveLocationPropertyName,
                     v17,
                     &v24);
      if ( AsBoolWith >= 0 )
      {
        if ( v24 )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33);
          v20 = (void **)&v33;
        }
        else
        {
          if ( !v11 )
            goto LABEL_20;
          if ( v32 )
            goto LABEL_20;
          v28 = PKEY_IsDefaultSaveLocation;
          AsBoolWith = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                         &v30,
                         (__int128 *)&v28,
                         v18,
                         &v25);
          if ( AsBoolWith < 0 )
            goto LABEL_20;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
          v20 = &v32;
        }
        AsBoolWith = GetValidatedLocationItem(v29, v19, v20);
      }
    }
LABEL_20:
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v35);
    goto LABEL_21;
  }
LABEL_23:
  if ( AsBoolWith >= 0 )
  {
    v21 = (__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v34;
    if ( v34 || (v21 = v33) != 0LL || (v21 = (__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v32) != 0LL )
      AsBoolWith = (**v21)(v21, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a4);
    else
      AsBoolWith = -2144927232;
  }
LABEL_29:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
  return (unsigned int)AsBoolWith;
}
