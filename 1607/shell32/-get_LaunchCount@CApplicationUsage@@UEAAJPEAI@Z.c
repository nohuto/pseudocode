/*
 * XREFs of ?get_LaunchCount@CApplicationUsage@@UEAAJPEAI@Z @ 0x1803FC550
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180039458 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z @ 0x18003954C (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z.c)
 *     ??$GetSimpleDataMetaProperty@I@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAI@Z @ 0x180039690 (--$GetSimpleDataMetaProperty@I@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?IsEnlightenmenOverrideOn@@YA_NXZ @ 0x1803FCD04 (-IsEnlightenmenOverrideOn@@YA_NXZ.c)
 */

__int64 __fastcall CApplicationUsage::get_LaunchCount(HSTRING *this, unsigned int *a2)
{
  HRESULT v4; // eax
  int v5; // ebx
  LPVOID v6; // rbx
  int v7; // eax
  __int64 *v8; // rdi
  __int64 v9; // rbx
  PCWSTR StringRawBuffer; // rax
  _BYTE v12[80]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v13; // [rsp+80h] [rbp+17h] BYREF
  __int64 *v14; // [rsp+88h] [rbp+1Fh] BYREF
  LPVOID ppv; // [rsp+90h] [rbp+27h] BYREF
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
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29,
        (__int64)"shell\\shell32\\applicationusage.cpp",
        (const char *)(unsigned int)v4);
LABEL_9:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      return (unsigned int)v5;
    }
    v14 = 0LL;
    v6 = ppv;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
    v7 = (*(__int64 (__fastcall **)(LPVOID, __int64 **))(*(_QWORD *)v6 + 24LL))(v6, &v14);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B,
        (__int64)"shell\\shell32\\applicationusage.cpp",
        (const char *)(unsigned int)v7);
LABEL_8:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
      goto LABEL_9;
    }
    v13 = 0LL;
    v8 = v14;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v13);
    v9 = *v8;
    StringRawBuffer = WindowsGetStringRawBuffer(this[7], 0LL);
    v5 = (*(__int64 (__fastcall **)(__int64 *, PCWSTR, __int64 *))(v9 + 32))(v8, StringRawBuffer, &v13);
    if ( v5 < 0 )
    {
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v13);
      goto LABEL_8;
    }
    TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
      (TileDataLayerItemWrappers::TDLTileInfoHelper *)v12,
      &v13);
    if ( (int)TileDataLayerItemWrappers::TDLTileInfoHelper::GetSimpleDataMetaProperty<unsigned int>(
                (__int64)v12,
                (__int64)L"AppResolver_LaunchCount",
                &v16) >= 0 )
      *a2 = v16;
    TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v12);
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v13);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
  return 0LL;
}
