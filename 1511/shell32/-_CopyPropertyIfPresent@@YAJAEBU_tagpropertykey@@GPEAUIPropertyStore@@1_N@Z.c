/*
 * XREFs of ?_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z @ 0x1803FDBB0
 * Callers:
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x180400D14 (-_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 * Callees:
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1800B8D48 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$GetFileTime@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAU_FILETIME@@@Z @ 0x18027D974 (--$GetFileTime@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802A7FEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$GetBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x1803F831C (--$GetBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 */

__int64 __fastcall _CopyPropertyIfPresent(
        const struct _tagpropertykey *a1,
        __int16 a2,
        struct IPropertyStore *a3,
        struct IPropertyStore *a4,
        bool a5)
{
  char v8; // r14
  int File; // ebx
  GUID v10; // xmm0
  GUID v11; // xmm0
  DWORD v12; // eax
  GUID v13; // xmm0
  GUID fmtid; // xmm0
  bool v16; // [rsp+20h] [rbp-60h] BYREF
  struct IPropertyStore *v17; // [rsp+28h] [rbp-58h] BYREF
  GUID v18; // [rsp+30h] [rbp-50h] BYREF
  DWORD pid; // [rsp+40h] [rbp-40h]
  LARGE_INTEGER v20; // [rsp+50h] [rbp-30h] BYREF
  struct IPropertyStore *v21; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int16 *v22; // [rsp+60h] [rbp-20h] BYREF
  LARGE_INTEGER v23; // [rsp+68h] [rbp-18h]
  __int64 v24; // [rsp+70h] [rbp-10h]

  v17 = a3;
  if ( a3 )
    ((void (__fastcall *)(struct IPropertyStore *))a3->lpVtbl->AddRef)(a3);
  v21 = a4;
  if ( a4 )
    ((void (__fastcall *)(struct IPropertyStore *))a4->lpVtbl->AddRef)(a4);
  v8 = 1;
  File = 1;
  switch ( a2 )
  {
    case 11:
      fmtid = a1->fmtid;
      pid = a1->pid;
      v18 = fmtid;
      File = CPropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>(&v17, (__int128 *)&v18, &v16);
      if ( File < 0 )
        goto LABEL_22;
      v8 = 0;
      LOWORD(v22) = 11;
      if ( v16 )
        LOWORD(v23.LowPart) = -1;
      else
        LOWORD(v23.LowPart) = 0;
      File = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, unsigned __int16 **))a4->lpVtbl->SetValue)(
               a4,
               a1,
               &v22);
LABEL_21:
      if ( !v8 )
        goto LABEL_27;
      goto LABEL_22;
    case 19:
      v13 = a1->fmtid;
      pid = a1->pid;
      v18 = v13;
      File = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
               (__int64)&v17,
               (__int128 *)&v18,
               (LONG *)&v20);
      if ( File >= 0 )
      {
        v23.LowPart = v20.LowPart;
        LOWORD(v22) = 19;
        goto LABEL_25;
      }
      goto LABEL_22;
    case 31:
      v11 = a1->fmtid;
      v12 = a1->pid;
      v22 = 0LL;
      v18 = v11;
      v23.QuadPart = 0LL;
      v24 = 0LL;
      pid = v12;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
      v23.QuadPart = -1LL;
      v24 = -1LL;
      File = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v17, (__int128 *)&v18, &v22);
      if ( File >= 0 )
      {
        v8 = 0;
        *(_QWORD *)v18.Data4 = v22;
        LOWORD(v18.Data1) = 31;
        File = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, GUID *))a4->lpVtbl->SetValue)(
                 a4,
                 a1,
                 &v18);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
      goto LABEL_21;
  }
  if ( a2 != 64 )
    goto LABEL_27;
  v10 = a1->fmtid;
  pid = a1->pid;
  v18 = v10;
  File = CPropertyStoreHelperBase<IPropertyStore>::GetFileTime<_tagpropertykey>(&v17, (__int128 *)&v18, &v20);
  if ( File >= 0 )
  {
    v23 = v20;
    LOWORD(v22) = 64;
LABEL_25:
    File = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, unsigned __int16 **))a4->lpVtbl->SetValue)(
             a4,
             a1,
             &v22);
    goto LABEL_27;
  }
LABEL_22:
  if ( File == -2147023728 )
  {
    if ( !a5 )
    {
      File = 0;
      goto LABEL_27;
    }
    LOWORD(v22) = 0;
    goto LABEL_25;
  }
LABEL_27:
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v21);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v17);
  return (unsigned int)File;
}
