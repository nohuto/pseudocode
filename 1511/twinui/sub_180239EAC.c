/*
 * XREFs of sub_180239EAC @ 0x180239EAC
 * Callers:
 *     _setlocale_set_cat @ 0x1802464C8 (_setlocale_set_cat.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180239EAC(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        _BYTE *a5,
        _BYTE *a6,
        _BYTE *a7,
        _BYTE *a8,
        __int64 a9)
{
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int64 result; // rax

  v9 = *a2;
  *(_QWORD *)a1 = *a2;
  if ( v9 )
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 196));
  *(_QWORD *)(a1 + 16) = a3[1];
  *(_QWORD *)(a1 + 24) = a3[2];
  v10 = *a3;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  *(_QWORD *)(a1 + 8) = v10;
  *(_BYTE *)(a1 + 32) = 0;
  *((_BYTE *)a3 + 24) = 1;
  *(_QWORD *)(a1 + 48) = a4[1];
  *(_QWORD *)(a1 + 56) = a4[2];
  v11 = *a4;
  *a4 = 0LL;
  a4[2] = 0LL;
  a4[1] = 0LL;
  *(_QWORD *)(a1 + 40) = v11;
  *(_BYTE *)(a1 + 64) = 0;
  *((_BYTE *)a4 + 24) = 1;
  *(_BYTE *)(a1 + 72) = *a5;
  *(_BYTE *)(a1 + 73) = *a6;
  *(_BYTE *)(a1 + 74) = *a7;
  *(_BYTE *)(a1 + 75) = *a8;
  v12 = *(_OWORD *)(a9 + 16);
  *(_OWORD *)(a1 + 80) = *(_OWORD *)a9;
  v13 = *(_OWORD *)(a9 + 32);
  *(_OWORD *)(a1 + 96) = v12;
  v14 = *(_OWORD *)(a9 + 48);
  *(_OWORD *)(a1 + 112) = v13;
  v15 = *(_OWORD *)(a9 + 64);
  *(_OWORD *)(a1 + 128) = v14;
  v16 = *(_OWORD *)(a9 + 80);
  *(_OWORD *)(a1 + 144) = v15;
  *(_QWORD *)&v15 = *(_QWORD *)(a9 + 96);
  result = a1;
  *(_OWORD *)(a1 + 160) = v16;
  *(_QWORD *)(a1 + 176) = v15;
  return result;
}
