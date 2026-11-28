/*
 * XREFs of ?GetAppListIconUri@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x180063EAC
 * Callers:
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGPEAUITileInfo@@UIconLoadingInputs@1@PEAUIconData@1@@Z @ 0x180063854 (-GetIconData@ImmersiveIcons@@YAJPEBGPEAUITileInfo@@UIconLoadingInputs@1@PEAUIconData@1@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppListIconUri(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        unsigned __int16 **a2)
{
  unsigned int v2; // edi
  __int64 v5; // rbx
  unsigned __int16 *v6; // rax
  __int64 v7; // rbx
  int v8; // eax
  int v9; // ebx
  __int64 v11; // rdx
  __int64 v12; // r9
  unsigned __int16 *v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v2 = 0;
  *a2 = 0LL;
  v5 = *((_QWORD *)this + 9);
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v13);
  v14 = -1LL;
  v15 = -1LL;
  if ( (*(int (__fastcall **)(__int64, __int64, unsigned __int16 **))(*(_QWORD *)v5 + 128LL))(v5, 6553603LL, &v13) >= 0 )
  {
    v6 = v13;
    if ( v13 )
    {
      if ( *v13 )
        goto LABEL_7;
    }
  }
  v7 = *((_QWORD *)this + 9);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v13);
  v14 = -1LL;
  v15 = -1LL;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int16 **))(*(_QWORD *)v7 + 128LL))(v7, 68091905LL, &v13);
  v9 = v8;
  if ( v8 < 0 )
  {
    v12 = (unsigned int)v8;
    v11 = 724LL;
    goto LABEL_10;
  }
  v6 = v13;
  if ( !v13 || !*v13 )
  {
    v9 = -2147023728;
    v11 = 725LL;
    v12 = 2147943568LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)v12,
      (int)v13);
    v2 = v9;
    goto LABEL_8;
  }
LABEL_7:
  v13 = 0LL;
  v15 = 0LL;
  v14 = 0LL;
  *a2 = v6;
LABEL_8:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v13);
  return v2;
}
