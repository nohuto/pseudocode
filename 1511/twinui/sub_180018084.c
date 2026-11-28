/*
 * XREFs of sub_180018084 @ 0x180018084
 * Callers:
 *     sub_180017CFC @ 0x180017CFC (sub_180017CFC.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180018084(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6, int a7, int a8)
{
  __int64 v8; // rsi
  _DWORD *v13; // rcx
  _DWORD *v14; // rcx
  _DWORD *v15; // rcx
  _DWORD *v16; // rcx

  v8 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_1805F1268;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  *(_QWORD *)a1 = off_1805F11F0;
  *(_QWORD *)(a1 + 16) = a2;
  sub_180007414((_QWORD *)(a1 + 16));
  *(_OWORD *)(a1 + 24) = *(_OWORD *)a3;
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a3 + 16);
  *(_OWORD *)(a1 + 48) = *(_OWORD *)a4;
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a4 + 16);
  v13 = *(_DWORD **)a5;
  *(_DWORD *)(a1 + 72) = **(_DWORD **)a5;
  *(_DWORD *)(a1 + 76) = v13[1];
  *(_DWORD *)(a1 + 80) = v13[2];
  *(_DWORD *)(a1 + 84) = v13[3];
  v14 = *(_DWORD **)(a5 + 8);
  *(_DWORD *)(a1 + 88) = *v14;
  *(_DWORD *)(a1 + 92) = v14[1];
  *(_DWORD *)(a1 + 96) = v14[2];
  *(_DWORD *)(a1 + 100) = v14[3];
  v15 = *(_DWORD **)(a5 + 16);
  *(_DWORD *)(a1 + 104) = *v15;
  *(_DWORD *)(a1 + 108) = v15[1];
  *(_DWORD *)(a1 + 112) = v15[2];
  *(_DWORD *)(a1 + 116) = v15[3];
  v16 = *(_DWORD **)(a5 + 24);
  *(_DWORD *)(a1 + 120) = *v16;
  *(_DWORD *)(a1 + 124) = v16[1];
  *(_DWORD *)(a1 + 128) = v16[2];
  *(_DWORD *)(a1 + 132) = v16[3];
  *(_DWORD *)(a1 + 136) = a6;
  *(_DWORD *)(a1 + 140) = a7;
  *(_DWORD *)(a1 + 144) = a8;
  return a1;
}
