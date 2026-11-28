/*
 * XREFs of ?FreeGameConfig@@YAXPEAUGameConfig@ExecutionModel@@@Z @ 0x1802F6F50
 * Callers:
 *     ??1?$unique_struct@UGameConfig@ExecutionModel@@P6AXPEAU12@@Z$1?FreeGameConfig@@YAX0@Z$$T$0A@@wil@@QEAA@XZ @ 0x1802F6CA4 (--1-$unique_struct@UGameConfig@ExecutionModel@@P6AXPEAU12@@Z$1-FreeGameConfig@@YAX0@Z$$T$0A@@wil.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@@Z @ 0x1802F856C (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 * Callees:
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

void __fastcall FreeGameConfig(LPVOID *a1)
{
  unsigned int v2; // edi
  __int128 v3; // xmm1
  void *v4; // xmm0_8
  _OWORD v5[2]; // [rsp+20h] [rbp-38h] BYREF
  void *v6; // [rsp+40h] [rbp-18h]

  CoTaskMemFree(a1[3]);
  v2 = 0;
  if ( a1[1] )
  {
    if ( *((_DWORD *)a1 + 4) )
    {
      do
        CoTaskMemFree(*((LPVOID *)a1[1] + 2 * v2++ + 1));
      while ( v2 < *((_DWORD *)a1 + 4) );
    }
    CoTaskMemFree(a1[1]);
  }
  memset_0(v5, 0, 0x28uLL);
  v3 = v5[1];
  *(_OWORD *)a1 = v5[0];
  v4 = v6;
  *((_OWORD *)a1 + 1) = v3;
  a1[4] = v4;
}
