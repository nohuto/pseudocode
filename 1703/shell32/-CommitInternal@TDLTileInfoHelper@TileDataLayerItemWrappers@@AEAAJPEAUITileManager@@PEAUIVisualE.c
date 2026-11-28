/*
 * XREFs of ?CommitInternal@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N2@Z @ 0x1804CCD04
 * Callers:
 *     ?v_TrackUnpinnedApp@CTaskbandPin@@MEAAJPEBG@Z @ 0x180336EA0 (-v_TrackUnpinnedApp@CTaskbandPin@@MEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearRetryPropertyTables@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ @ 0x1804CCC10 (-ClearRetryPropertyTables@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ.c)
 *     ?CommitTDLItemWithRetry@@YAJV?$function@$$A6AJXZ@wistd@@0@Z @ 0x1804CCE28 (-CommitTDLItemWithRetry@@YAJV-$function@$$A6AJXZ@wistd@@0@Z.c)
 *     ?EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z @ 0x1804CCFBC (-EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::CommitInternal(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        struct ITileManager *a2,
        struct IVisualElementEnumerator *a3)
{
  int v5; // eax
  int v6; // ebx
  int v8; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v9; // [rsp+30h] [rbp-D8h] BYREF
  struct ITileManager *v10; // [rsp+38h] [rbp-D0h] BYREF
  struct ITileManager *v11[2]; // [rsp+40h] [rbp-C8h]
  __int128 v12; // [rsp+50h] [rbp-B8h]
  __int128 v13; // [rsp+60h] [rbp-A8h]
  _QWORD v14[3]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v15; // [rsp+88h] [rbp-80h]
  _QWORD *v16; // [rsp+D8h] [rbp-30h]
  __int64 (__fastcall **v17)(); // [rsp+E0h] [rbp-28h] BYREF
  __int128 v18; // [rsp+E8h] [rbp-20h]
  __int64 (__fastcall ***v19)(); // [rsp+148h] [rbp+40h]
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]
  struct IVisualElementEnumerator *v21; // [rsp+178h] [rbp+70h] BYREF

  v21 = a3;
  v10 = 0LL;
  LOBYTE(v8) = 0;
  LOBYTE(v9) = 0;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  v5 = EnsureTDLObjects(a2, 0LL, &v10, 0LL);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v11[1] = this;
    *(_QWORD *)&v12 = &v8;
    *(_QWORD *)&v13 = this;
    *((_QWORD *)&v12 + 1) = &v10;
    *((_QWORD *)&v13 + 1) = &v9;
    v11[0] = (struct ITileManager *)&v21;
    v17 = off_1804FFDB0;
    v19 = &v17;
    v18 = *(_OWORD *)v11;
    v14[0] = off_1804FFDE0;
    v16 = v14;
    v15 = v13;
    *(_OWORD *)&v14[1] = v12;
    v6 = CommitTDLItemWithRetry(v14, &v17);
    if ( v6 >= 0 )
      TileDataLayerItemWrappers::TDLTileInfoHelper::ClearRetryPropertyTables(this);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x3AC,
      (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v5);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v6;
}
