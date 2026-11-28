/*
 * XREFs of sub_18010D660 @ 0x18010D660
 * Callers:
 *     sub_18000ABD0 @ 0x18000ABD0 (sub_18000ABD0.c)
 *     sub_18000B184 @ 0x18000B184 (sub_18000B184.c)
 *     sub_18001E2F8 @ 0x18001E2F8 (sub_18001E2F8.c)
 *     sub_18001E568 @ 0x18001E568 (sub_18001E568.c)
 *     sub_18005B2D0 @ 0x18005B2D0 (sub_18005B2D0.c)
 *     sub_18010E81C @ 0x18010E81C (sub_18010E81C.c)
 *     sub_1801114DC @ 0x1801114DC (sub_1801114DC.c)
 *     sub_1801E0D00 @ 0x1801E0D00 (sub_1801E0D00.c)
 *     sub_18028999C @ 0x18028999C (sub_18028999C.c)
 *     sub_1802899D4 @ 0x1802899D4 (sub_1802899D4.c)
 *     sub_180299BE0 @ 0x180299BE0 (sub_180299BE0.c)
 *     sub_1803FBD30 @ 0x1803FBD30 (sub_1803FBD30.c)
 *     sub_180446F50 @ 0x180446F50 (sub_180446F50.c)
 *     sub_1804EB650 @ 0x1804EB650 (sub_1804EB650.c)
 * Callees:
 *     sub_1800A4DB0 @ 0x1800A4DB0 (sub_1800A4DB0.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18010D660(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // rcx
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rcx
  char v9; // al
  volatile signed __int32 *v10; // rax
  __int64 v11; // rcx
  __int64 v13; // rsi

  *(_QWORD *)a1 = &off_18060B378;
  v4 = a1 + 8;
  *(_QWORD *)(v4 + 8) = a1;
  *(_QWORD *)v4 = 0LL;
  *(_QWORD *)(v4 + 16) = 0LL;
  *(_DWORD *)(v4 + 24) = 0;
  *(_QWORD *)(v4 + 32) = 0LL;
  if ( a3 )
    sub_1800A4DB0(v4);
  v6 = a1 + 56;
  *(_DWORD *)(a1 + 56) = 0;
  *(_BYTE *)(a1 + 60) = 0;
  *(_DWORD *)(a1 + 56) = *(_DWORD *)(a2 + 56);
  *(_BYTE *)(a1 + 60) = *(_BYTE *)(a2 + 60);
  *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 80);
  v7 = *(_QWORD *)(a2 + 96);
  *(_DWORD *)(a2 + 56) = 0;
  *(_BYTE *)(a2 + 60) = 0;
  *(_QWORD *)(a1 + 96) = v7;
  memset((void *)(a1 + 104), 0, 0x20uLL);
  v8 = *(_QWORD *)(a1 + 120);
  *(_DWORD *)(a1 + 104) = *(_DWORD *)(a2 + 104);
  *(_QWORD *)(a1 + 112) = *(_QWORD *)(a2 + 112);
  *(_QWORD *)(a1 + 120) = *(_QWORD *)(a2 + 120);
  v9 = *(_BYTE *)(a2 + 128);
  *(_QWORD *)(a2 + 120) = v8;
  LOBYTE(v8) = *(_BYTE *)(a1 + 128);
  *(_BYTE *)(a1 + 128) = v9;
  *(_BYTE *)(a2 + 128) = v8;
  *(_DWORD *)(a1 + 136) = *(_DWORD *)(a2 + 136);
  *(_DWORD *)(a1 + 140) = *(_DWORD *)(a2 + 140);
  *(_OWORD *)(a1 + 144) = *(_OWORD *)(a2 + 144);
  *(_OWORD *)(a1 + 160) = *(_OWORD *)(a2 + 160);
  *(_OWORD *)(a1 + 176) = *(_OWORD *)(a2 + 176);
  *(_OWORD *)(a1 + 192) = *(_OWORD *)(a2 + 192);
  *(_OWORD *)(a1 + 208) = *(_OWORD *)(a2 + 208);
  *(_OWORD *)(a1 + 224) = *(_OWORD *)(a2 + 224);
  *(_OWORD *)(a1 + 240) = *(_OWORD *)(a2 + 240);
  *(_OWORD *)(a1 + 256) = *(_OWORD *)(a2 + 256);
  *(_OWORD *)(a1 + 272) = *(_OWORD *)(a2 + 272);
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  v10 = *(volatile signed __int32 **)(a2 + 288);
  v11 = *(_QWORD *)(a2 + 296);
  if ( v10 )
  {
    *(_QWORD *)(a1 + 288) = v10;
    *(_QWORD *)(a1 + 296) = v11;
    _InterlockedIncrement(v10);
  }
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = *(_QWORD *)(a2 + 312);
  *(_QWORD *)(a2 + 312) = 0LL;
  if ( *(_QWORD *)(a1 + 312) )
  {
    v13 = *(_QWORD *)(a1 + 312);
    if ( v13 )
      v6 = v13 + 8;
    else
      v6 = 0LL;
  }
  *(_QWORD *)(a1 + 48) = v6;
  *(_QWORD *)(a1 + 40) = v6 + 48;
  *(_QWORD *)(a2 + 48) = a2 + 56;
  if ( *(_DWORD *)(a2 + 32) )
    sub_1800A4E84((__int64 **)(a2 + 8));
  return a1;
}
