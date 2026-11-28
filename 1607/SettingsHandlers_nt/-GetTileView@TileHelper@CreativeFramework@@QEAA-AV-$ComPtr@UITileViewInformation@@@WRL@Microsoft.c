/*
 * XREFs of ?GetTileView@TileHelper@CreativeFramework@@QEAA?AV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@XZ @ 0x1802DF6A0
 * Callers:
 *     ?DeleteAllTilesInView@TileHelper@CreativeFramework@@UEAAXXZ @ 0x1802DF520 (-DeleteAllTilesInView@TileHelper@CreativeFramework@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall CreativeFramework::TileHelper::GetTileView(__int64 a1, __int64 *a2)
{
  __int64 v3; // rbx
  int v4; // eax
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0LL;
  v6 = *(_OWORD *)(a1 + 8);
  v3 = *(_QWORD *)(a1 + 32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  v4 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v3 + 64LL))(v3, &v6, a2);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xBE,
      (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\suggesteditemtilehelper\\suggesteditemtilehelper.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  return a2;
}
