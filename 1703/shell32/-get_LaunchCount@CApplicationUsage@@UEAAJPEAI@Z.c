/*
 * XREFs of ?get_LaunchCount@CApplicationUsage@@UEAAJPEAI@Z @ 0x18036D600
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z @ 0x180334B48 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180334BA0 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?IsEnlightenmenOverrideOn@@YA_NXZ @ 0x18036DD94 (-IsEnlightenmenOverrideOn@@YA_NXZ.c)
 *     ??$GetSimpleDataMetaProperty@I@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAI@Z @ 0x1804CC2A4 (--$GetSimpleDataMetaProperty@I@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAI@Z.c)
 */

__int64 __fastcall CApplicationUsage::get_LaunchCount(HSTRING *this, unsigned int *a2)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  LPVOID v6; // rbx
  int v7; // eax
  __int64 *v9; // rdi
  __int64 v10; // rbx
  PCWSTR StringRawBuffer; // rax
  _BYTE v12[80]; // [rsp+30h] [rbp-39h] BYREF
  __int64 *v13; // [rsp+80h] [rbp+17h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v15; // [rsp+90h] [rbp+27h] BYREF
  unsigned int v16; // [rsp+98h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  *a2 = 0;
  if ( !IsEnlightenmenOverrideOn() )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v4 = CoCreateInstance(
           &CLSID_StartMenuCacheAndAppResolver,
           0LL,
           3u,
           &GUID_24600d47_bd8e_49d3_b770_feebf4d87a65,
           &ppv);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x29,
        (__int64)"shell\\shell32\\applicationusage.cpp",
        (const char *)(unsigned int)v4);
LABEL_6:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      return v5;
    }
    v13 = 0LL;
    v6 = ppv;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
    v7 = (*(__int64 (__fastcall **)(LPVOID, __int64 **))(*(_QWORD *)v6 + 24LL))(v6, &v13);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2B,
        (__int64)"shell\\shell32\\applicationusage.cpp",
        (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
      goto LABEL_6;
    }
    v15 = 0LL;
    v9 = v13;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
    v10 = *v9;
    StringRawBuffer = WindowsGetStringRawBuffer(this[7], 0LL);
    if ( (*(int (__fastcall **)(__int64 *, PCWSTR, __int64 *))(v10 + 32))(v9, StringRawBuffer, &v15) >= 0 )
    {
      TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
        (TileDataLayerItemWrappers::TDLTileInfoHelper *)v12,
        &v15);
      if ( (int)TileDataLayerItemWrappers::TDLTileInfoHelper::GetSimpleDataMetaProperty<unsigned int>(
                  v12,
                  L"AppResolver_LaunchCount",
                  &v16) >= 0 )
        *a2 = v16;
      TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v12);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
  return 0LL;
}
