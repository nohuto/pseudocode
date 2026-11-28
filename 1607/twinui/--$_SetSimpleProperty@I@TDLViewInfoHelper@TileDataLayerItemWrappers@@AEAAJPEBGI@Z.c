/*
 * XREFs of ??$_SetSimpleProperty@I@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGI@Z @ 0x180599180
 * Callers:
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@I@Z @ 0x18059A580 (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@I@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     SHCreateMemoryStream @ 0x1803210A4 (SHCreateMemoryStream.c)
 *     ?SetAndRecordProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x18059A48C (-SetAndRecordProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV-$ComPtr@UIStrea.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::_SetSimpleProperty<unsigned int>(
        __int64 a1,
        __int64 a2,
        int a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+18h] BYREF
  IStream *v11; // [rsp+48h] [rbp+20h] BYREF

  v10 = a3;
  v11 = 0LL;
  v5 = SHCreateMemoryStream((const BYTE *)&v10, 4u, &v11);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 1302LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_7;
  }
  v5 = TileDataLayerItemWrappers::TDLViewInfoHelper::SetAndRecordProperty(a1, a2, &v11);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 1303LL;
    goto LABEL_5;
  }
  v6 = 0;
LABEL_7:
  if ( v11 )
    ((void (__fastcall *)(IStream *))v11->Release)(v11);
  return v6;
}
