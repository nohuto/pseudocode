/*
 * XREFs of sub_1800234F0 @ 0x1800234F0
 * Callers:
 *     sub_1800236F0 @ 0x1800236F0 (sub_1800236F0.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1800234F0(__int64 a1, int a2, __int128 *a3)
{
  int v3; // edi
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  _OWORD v13[3]; // [rsp+30h] [rbp-30h] BYREF

  *(_DWORD *)(a1 + 40) = a2;
  v3 = 0;
  *(_DWORD *)(a1 + 44) = 0;
  *(_OWORD *)(a1 + 8) = 0uLL;
  v6 = *a3;
  *(_DWORD *)(a1 + 48) = 0;
  *(_OWORD *)(a1 + 24) = v6;
  memset(v13, 0, 0x28uLL);
  v7 = v13[1];
  *(_OWORD *)(a1 + 52) = v13[0];
  v8 = *(_OWORD *)(a1 + 24);
  *(_OWORD *)(a1 + 68) = v7;
  *(_QWORD *)(a1 + 68) = -1LL;
  *(_QWORD *)(a1 + 60) = -1LL;
  *(_DWORD *)(a1 + 52) = 0;
  *(_OWORD *)(a1 + 76) = v8;
  v9 = a2 - 1;
  if ( !v9 )
  {
    v3 = 6;
    goto LABEL_5;
  }
  v10 = v9 - 1;
  if ( !v10 )
    goto LABEL_6;
  v11 = v10 - 1;
  if ( v11 )
  {
    if ( v11 != 1 )
      goto LABEL_5;
LABEL_6:
    v3 = 4;
    goto LABEL_5;
  }
  v3 = 3;
LABEL_5:
  *(_DWORD *)(a1 + 56) = v3;
  return 0LL;
}
