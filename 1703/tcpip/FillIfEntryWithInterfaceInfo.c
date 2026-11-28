/*
 * XREFs of FillIfEntryWithInterfaceInfo @ 0x1C019C9F4
 * Callers:
 *     InternalGetIfEntry2Ex @ 0x1C019CF3C (InternalGetIfEntry2Ex.c)
 * Callees:
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

char __fastcall FillIfEntryWithInterfaceInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v8; // ax
  size_t v9; // rdi
  size_t v10; // r8
  unsigned __int16 v11; // ax
  __int64 v12; // rax
  __int64 v13; // rax
  char v14; // cl
  char v15; // al
  char v16; // cl
  char v17; // al
  char v18; // dl
  char v19; // cl
  char result; // al

  *(_DWORD *)(a1 + 8) = *(_DWORD *)a4;
  *(_OWORD *)(a1 + 12) = *(_OWORD *)(a4 + 536);
  memset((void *)(a1 + 28), 0, 0x202uLL);
  v8 = *(_WORD *)(a2 + 20);
  v9 = 512LL;
  v10 = 512LL;
  if ( v8 < 0x200u )
    v10 = v8;
  memmove((void *)(a1 + 28), (const void *)(a2 + 22), v10);
  memset((void *)(a1 + 542), 0, 0x202uLL);
  v11 = *(_WORD *)(a4 + 4);
  if ( v11 < 0x200u )
    v9 = v11;
  memmove((void *)(a1 + 542), (const void *)(a4 + 6), v9);
  *(_DWORD *)(a1 + 1056) = *(unsigned __int16 *)(a2 + 536);
  memmove((void *)(a1 + 1060), (const void *)(a2 + 538), *(unsigned __int16 *)(a2 + 536));
  memmove((void *)(a1 + 1092), (const void *)(a4 + 556), *(unsigned __int16 *)(a2 + 536));
  v12 = *(_QWORD *)(a3 + 24);
  if ( v12 == -1 )
    v12 = 0LL;
  *(_QWORD *)(a1 + 1192) = v12;
  v13 = *(_QWORD *)(a3 + 32);
  if ( v13 == -1 )
    v13 = 0LL;
  *(_QWORD *)(a1 + 1200) = v13;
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
  *(_QWORD *)(a1 + 1312) = *(_QWORD *)(a3 + 144);
  *(_QWORD *)(a1 + 1344) = 0LL;
  *(_QWORD *)(a1 + 1256) = *(_QWORD *)(a3 + 160);
  *(_QWORD *)(a1 + 1272) = *(_QWORD *)(a3 + 176);
  *(_QWORD *)(a1 + 1264) = *(_QWORD *)(a3 + 168);
  *(_QWORD *)(a1 + 1320) = *(_QWORD *)(a3 + 184);
  *(_QWORD *)(a1 + 1336) = *(_QWORD *)(a3 + 200);
  *(_QWORD *)(a1 + 1328) = *(_QWORD *)(a3 + 192);
  *(_BYTE *)(a1 + 1152) ^= (*(_BYTE *)(a4 + 588) & 1 ^ *(_BYTE *)(a1 + 1152)) & 1;
  v14 = *(_BYTE *)(a1 + 1152) ^ (*(_BYTE *)(a1 + 1152) ^ (2 * ((*(_BYTE *)(a4 + 588) & 2) != 0))) & 2;
  *(_BYTE *)(a1 + 1152) = v14;
  v15 = v14 ^ (v14 ^ (4 * *(_BYTE *)(a4 + 552))) & 4;
  *(_BYTE *)(a1 + 1152) = v15;
  v16 = v15 ^ (v15 ^ (8 * (*(_BYTE *)(a3 + 4) & 1))) & 8;
  *(_BYTE *)(a1 + 1152) = v16;
  v17 = v16 ^ (v16 ^ (16 * ((*(_BYTE *)(a3 + 4) & 2) != 0))) & 0x10;
  *(_BYTE *)(a1 + 1152) = v17;
  v18 = v17 ^ (v17 ^ (32 * ((*(_BYTE *)(a3 + 4) & 4) != 0))) & 0x20;
  *(_BYTE *)(a1 + 1152) = v18;
  v19 = v18 ^ (v18 ^ (((*(_BYTE *)(a3 + 4) & 8) != 0) << 6)) & 0x40;
  *(_BYTE *)(a1 + 1152) = v19;
  result = ((*(_BYTE *)(a4 + 588) & 0x40) != 0) << 7;
  *(_BYTE *)(a1 + 1152) = result | v19 & 0x7F;
  return result;
}
