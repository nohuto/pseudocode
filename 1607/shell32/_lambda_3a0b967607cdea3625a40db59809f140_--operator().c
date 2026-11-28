/*
 * XREFs of _lambda_3a0b967607cdea3625a40db59809f140_::operator() @ 0x1801818C4
 * Callers:
 *     ??$EnumerateViews@V_lambda_3a0b967607cdea3625a40db59809f140_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_3a0b967607cdea3625a40db59809f140_@@@Z @ 0x1801817F4 (--$EnumerateViews@V_lambda_3a0b967607cdea3625a40db59809f140_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 * Callees:
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800365F8 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z @ 0x1800366C8 (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x1800367BC (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?AddItem@?$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBGAEBU_GUID@@@Z @ 0x1801819E8 (-AddItem@-$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCo.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewStringProperty@2@PEAPEAG@Z @ 0x180181BE4 (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewStringProperty@2@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_3a0b967607cdea3625a40db59809f140_::operator()(_QWORD *a1, struct ITileViewInformation *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int Property; // eax
  __int64 v8; // rcx
  __int64 v10; // rdx
  int v11[2]; // [rsp+20h] [rbp-E0h] BYREF
  char v12; // [rsp+28h] [rbp-D8h]
  int v13[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h]
  __int64 v15; // [rsp+40h] [rbp-C0h]
  _BYTE v16[24]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v17[176]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+28h]

  TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
    (TileDataLayerItemWrappers::TDLViewInfoHelper *)v17,
    a2);
  if ( (int)TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty((__int64)v17, 0) < 0 || !v12 )
    goto LABEL_7;
  v4 = (*(__int64 (__fastcall **)(struct ITileViewInformation *, _BYTE *))(*(_QWORD *)a2 + 40LL))(a2, v16);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x858,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_8;
  }
  *(_QWORD *)v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
  v14 = -1LL;
  v15 = -1LL;
  Property = TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty(v17, v6, v13);
  v5 = Property;
  if ( Property < 0 )
  {
    v10 = 2139LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)Property);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
    goto LABEL_8;
  }
  v8 = *a1 + 120LL;
  *(_QWORD *)v11 = *(_QWORD *)v13;
  Property = CStringHashTable<_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::AddItem(
               v8,
               v11,
               v16);
  v5 = Property;
  if ( Property < 0 )
  {
    v10 = 2140LL;
    goto LABEL_12;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
LABEL_7:
  v5 = 0;
LABEL_8:
  TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v17);
  return v5;
}
