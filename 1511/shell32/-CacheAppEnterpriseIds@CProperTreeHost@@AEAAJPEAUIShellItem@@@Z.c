/*
 * XREFs of ?CacheAppEnterpriseIds@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x18040FFD0
 * Callers:
 *     ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ @ 0x1800A1FE4 (-_AppendAppNodes@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800C48FC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VCPropVariant@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCPropVariant@@@@V?$CSimpleArrayStandardCompareHelper@VCPropVariant@@@@V?$CSimpleArrayStandardMergeHelper@VCPropVariant@@@@@@QEAAJ_K0@Z @ 0x1803FE2B4 (-_EnsureCapacity@-$CTSimpleArray@VCPropVariant@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VCPropVariant@@@.c)
 *     ??1AppAndEnterpriseIds@CProperTreeHost@@QEAA@XZ @ 0x18040FF24 (--1AppAndEnterpriseIds@CProperTreeHost@@QEAA@XZ.c)
 *     sub_18040FF78 @ 0x18040FF78 (sub_18040FF78.c)
 */

__int64 __fastcall CProperTreeHost::CacheAppEnterpriseIds(CProperTreeHost *this, struct IShellItem *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdi
  int v6; // eax
  int EnterpriseContextByName; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rdx
  __int64 *v12; // rcx
  unsigned __int64 v13; // rdi
  __int64 v14; // rsi
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rax
  _QWORD *v18; // rdx
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  __int128 v22; // [rsp+28h] [rbp-49h] BYREF
  char v23; // [rsp+38h] [rbp-39h]
  __int64 *v24; // [rsp+40h] [rbp-31h] BYREF
  LPVOID v25; // [rsp+48h] [rbp-29h] BYREF
  __int64 v26; // [rsp+50h] [rbp-21h]
  __int64 v27; // [rsp+58h] [rbp-19h]
  __int128 v28; // [rsp+60h] [rbp-11h] BYREF
  __int64 v29; // [rsp+70h] [rbp-1h] BYREF
  __int64 v30; // [rsp+78h] [rbp+7h]
  __int64 v31; // [rsp+80h] [rbp+Fh]
  __int128 v32; // [rsp+88h] [rbp+17h] BYREF
  __int64 v33; // [rsp+98h] [rbp+27h]
  __int64 v34; // [rsp+A0h] [rbp+2Fh]
  __int64 v35; // [rsp+A8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  *(_QWORD *)&v28 = this;
  v32 = 0LL;
  *((_QWORD *)&v28 + 1) = &v32;
  v33 = 0LL;
  v34 = 0LL;
  v22 = v28;
  v35 = 0LL;
  Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)&v32, (__int64)a2);
  *(_QWORD *)&v28 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v28);
  v3 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int128 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v28);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = v28;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
    v30 = -1LL;
    v31 = -1LL;
    v6 = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, __int64 *))(*(_QWORD *)v5 + 136LL))(
           v5,
           &PKEY_AppUserModel_PackageFullName,
           &v29);
    v4 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x239,
        (__int64)"shell\\shell32\\propertreehost.cpp",
        (const char *)(unsigned int)v6);
LABEL_23:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
      goto LABEL_24;
    }
    v24 = 0LL;
    EnterpriseContextByName = EdpUtilGetEnterpriseContextByName(v29, 1LL, &v24);
    v4 = EnterpriseContextByName | 0x10000000;
    if ( EnterpriseContextByName >= 0 )
    {
      v10 = CTSimpleArray<CPropVariant,4294967294,CTPolicyCoTaskMem<CPropVariant>,CSimpleArrayStandardCompareHelper<CPropVariant>,CSimpleArrayStandardMergeHelper<CPropVariant>>::_EnsureCapacity(
              (__int64)&v32 + 8,
              *(unsigned int *)(*v24 + 4));
      v4 = v10;
      if ( v10 >= 0 )
      {
        v12 = v24;
        v13 = 0LL;
        v11 = *v24;
        if ( !*(_DWORD *)(*v24 + 4) )
        {
LABEL_20:
          v4 = 0;
LABEL_21:
          if ( v12 )
            EdpUtilFreeEnterpriseContext(v12, v11);
          goto LABEL_23;
        }
        v14 = 0LL;
        while ( 1 )
        {
          v15 = *(_QWORD *)(v14 + v11 + 24);
          v25 = 0LL;
          v26 = 0LL;
          v27 = 0LL;
          v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  &v25,
                  v15,
                  0xFFFFFFFFFFFFFFFFuLL);
          v4 = v16;
          if ( v16 < 0 )
            break;
          v17 = v33;
          if ( v33 == v35 )
          {
            v4 = CTSimpleArray<CPropVariant,4294967294,CTPolicyCoTaskMem<CPropVariant>,CSimpleArrayStandardCompareHelper<CPropVariant>,CSimpleArrayStandardMergeHelper<CPropVariant>>::_EnsureCapacity(
                   (__int64)&v32 + 8,
                   v33 + 1);
            if ( (v4 & 0x80000000) != 0 )
            {
              v20 = v4;
              v21 = 586LL;
              goto LABEL_27;
            }
            v17 = v33;
          }
          v33 = v17 + 1;
          v18 = (_QWORD *)(*((_QWORD *)&v32 + 1) + 8 * (3 * (v17 + 1) - 3));
          if ( v18 )
          {
            v18[1] = v26;
            v18[2] = v27;
            *v18 = v25;
            v25 = 0LL;
            v27 = 0LL;
            v26 = 0LL;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
          v12 = v24;
          ++v13;
          v14 += 16LL;
          v11 = *v24;
          if ( v13 >= *(unsigned int *)(*v24 + 4) )
            goto LABEL_20;
        }
        v20 = (unsigned int)v16;
        v21 = 585LL;
LABEL_27:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v21,
          (__int64)"shell\\shell32\\propertreehost.cpp",
          (const char *)v20);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
LABEL_10:
        v12 = v24;
        goto LABEL_21;
      }
      v8 = (unsigned int)v10;
      v9 = 581LL;
    }
    else
    {
      v8 = v4;
      v9 = 579LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)v8);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x237,
    (__int64)"shell\\shell32\\propertreehost.cpp",
    (const char *)(unsigned int)v3);
LABEL_24:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v28);
  v23 = 0;
  sub_18040FF78(&v22);
  CProperTreeHost::AppAndEnterpriseIds::~AppAndEnterpriseIds((CProperTreeHost::AppAndEnterpriseIds *)&v32);
  return v4;
}
