/*
 * XREFs of FillIfEntryWithInterfaceInfo @ 0x1C0193BD4
 * Callers:
 *     InternalGetIfEntry2 @ 0x1C0194108 (InternalGetIfEntry2.c)
 * Callees:
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

char __fastcall FillIfEntryWithInterfaceInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  size_t v8; // r8
  size_t v9; // r8
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  char v13; // cl
  char v14; // cl
  char v15; // dl
  char v16; // cl
  char result; // al

  *(_DWORD *)(a1 + 8) = *(_DWORD *)a4;
  *(_OWORD *)(a1 + 12) = *(_OWORD *)(a4 + 536);
  memset((void *)(a1 + 28), 0, 0x202uLL);
  v8 = *(unsigned __int16 *)(a2 + 20);
  if ( v8 >= 0x200 )
    v8 = 512LL;
  memmove((void *)(a1 + 28), (const void *)(a2 + 22), v8);
  memset((void *)(a1 + 542), 0, 0x202uLL);
  v9 = *(unsigned __int16 *)(a4 + 4);
  if ( v9 >= 0x200 )
    v9 = 512LL;
  memmove((void *)(a1 + 542), (const void *)(a4 + 6), v9);
  *(_DWORD *)(a1 + 1056) = *(unsigned __int16 *)(a2 + 536);
  memmove((void *)(a1 + 1060), (const void *)(a2 + 538), *(unsigned __int16 *)(a2 + 536));
  memmove((void *)(a1 + 1092), (const void *)(a4 + 556), *(unsigned __int16 *)(a2 + 536));
  v10 = *(_QWORD *)(a3 + 24);
  if ( v10 == -1 )
    v10 = 0LL;
  *(_QWORD *)(a1 + 1192) = v10;
  v11 = *(_QWORD *)(a3 + 32);
  if ( v11 == -1 )
    v11 = 0LL;
  *(_QWORD *)(a1 + 1200) = v11;
  *(_OWORD *)(a1 + 1168) = *(_OWORD *)a2;
  *(_DWORD *)(a1 + 1184) = *(_DWORD *)(a4 + 532);
  *(_DWORD *)(a1 + 1156) = *(_DWORD *)a3;
  *(_DWORD *)(a1 + 1128) = *(unsigned __int16 *)(a4 + 520);
  *(_DWORD *)(a1 + 1124) = *(_DWORD *)(a3 + 16);
  *(_DWORD *)(a1 + 1160) = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 1164) = *(_DWORD *)(a3 + 8);
  *(_DWORD *)(a1 + 1136) = *(_DWORD *)(a4 + 592);
  *(_DWORD *)(a1 + 1140) = *(_DWORD *)(a4 + 596);
  *(_DWORD *)(a1 + 1144) = *(_DWORD *)(a4 + 524);
  *(_DWORD *)(a1 + 1148) = *(_DWORD *)(a4 + 528);
  *(_QWORD *)(a1 + 1208) = *(_QWORD *)(a3 + 80);
  *(_QWORD *)(a1 + 1216) = *(_QWORD *)(a3 + 88);
  *(_QWORD *)(a1 + 1224) = *(_QWORD *)(a3 + 96) + *(_QWORD *)(a3 + 104);
  *(_QWORD *)(a1 + 1232) = *(_QWORD *)(a3 + 64);
  *(_QWORD *)(a1 + 1240) = *(_QWORD *)(a3 + 72);
  *(_QWORD *)(a1 + 1248) = *(_QWORD *)(a3 + 56);
  *(_QWORD *)(a1 + 1280) = *(_QWORD *)(a3 + 112);
  *(_QWORD *)(a1 + 1288) = *(_QWORD *)(a3 + 120);
  *(_QWORD *)(a1 + 1296) = *(_QWORD *)(a3 + 128) + *(_QWORD *)(a3 + 136);
  *(_QWORD *)(a1 + 1304) = *(_QWORD *)(a3 + 152);
  v12 = *(_QWORD *)(a3 + 144);
  *(_QWORD *)(a1 + 1344) = 0LL;
  *(_QWORD *)(a1 + 1312) = v12;
  *(_QWORD *)(a1 + 1256) = *(_QWORD *)(a3 + 160);
  *(_QWORD *)(a1 + 1272) = *(_QWORD *)(a3 + 176);
  *(_QWORD *)(a1 + 1264) = *(_QWORD *)(a3 + 168);
  *(_QWORD *)(a1 + 1320) = *(_QWORD *)(a3 + 184);
  *(_QWORD *)(a1 + 1336) = *(_QWORD *)(a3 + 200);
  *(_QWORD *)(a1 + 1328) = *(_QWORD *)(a3 + 192);
  *(_BYTE *)(a1 + 1152) ^= (*(_BYTE *)(a4 + 588) & 1 ^ *(_BYTE *)(a1 + 1152)) & 1;
  v13 = *(_BYTE *)(a1 + 1152) ^ (*(_BYTE *)(a1 + 1152) ^ (2 * ((*(_BYTE *)(a4 + 588) & 2) != 0))) & 2;
  *(_BYTE *)(a1 + 1152) = v13;
  LOBYTE(v12) = v13 ^ (v13 ^ (4 * *(_BYTE *)(a4 + 552))) & 4;
  *(_BYTE *)(a1 + 1152) = v12;
  v14 = v12 ^ (v12 ^ (8 * (*(_BYTE *)(a3 + 4) & 1))) & 8;
  *(_BYTE *)(a1 + 1152) = v14;
  LOBYTE(v12) = v14 ^ (v14 ^ (16 * ((*(_BYTE *)(a3 + 4) & 2) != 0))) & 0x10;
  *(_BYTE *)(a1 + 1152) = v12;
  v15 = v12 ^ (v12 ^ (32 * ((*(_BYTE *)(a3 + 4) & 4) != 0))) & 0x20;
  *(_BYTE *)(a1 + 1152) = v15;
  v16 = v15 ^ (v15 ^ (((*(_BYTE *)(a3 + 4) & 8) != 0) << 6)) & 0x40;
  *(_BYTE *)(a1 + 1152) = v16;
  result = ((*(_BYTE *)(a4 + 588) & 0x40) != 0) << 7;
  *(_BYTE *)(a1 + 1152) = result | v16 & 0x7F;
  return result;
}
