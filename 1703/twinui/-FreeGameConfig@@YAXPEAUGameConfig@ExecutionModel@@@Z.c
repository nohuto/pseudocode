/*
 * XREFs of ?FreeGameConfig@@YAXPEAUGameConfig@ExecutionModel@@@Z @ 0x1801F176C
 * Callers:
 *     ??1?$unique_struct@UGameConfig@ExecutionModel@@P6AXPEAU12@@Z$1?FreeGameConfig@@YAX0@Z$$T$0A@@wil@@QEAA@XZ @ 0x1801F1484 (--1-$unique_struct@UGameConfig@ExecutionModel@@P6AXPEAU12@@Z$1-FreeGameConfig@@YAX0@Z$$T$0A@@wil.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@@Z @ 0x1801F331C (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

void __fastcall FreeGameConfig(ExecutionModel::GameConfig *gc)
{
  unsigned int v2; // edi
  __int128 v3; // xmm1
  __int64 v4; // xmm0_8
  _OWORD v5[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h]

  CoTaskMemFree((LPVOID)gc->ExeName);
  v2 = 0;
  if ( gc->DescriptorOffset )
  {
    if ( gc->DescriptorCount )
    {
      do
        CoTaskMemFree(*(LPVOID *)(gc->DescriptorOffset + 16LL * v2++ + 8));
      while ( v2 < gc->DescriptorCount );
    }
    CoTaskMemFree(gc->Descriptors);
  }
  memset_0(v5, 0, 0x28uLL);
  v3 = v5[1];
  *(_OWORD *)&gc->Revision = v5[0];
  v4 = v6;
  *(_OWORD *)&gc->DescriptorCount = v3;
  *(_QWORD *)&gc->Flags.0 = v4;
}
