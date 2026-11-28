/*
 * XREFs of sub_18010DA0C @ 0x18010DA0C
 * Callers:
 *     sub_18005B574 @ 0x18005B574 (sub_18005B574.c)
 *     sub_18010D590 @ 0x18010D590 (sub_18010D590.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18010DA0C(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  char v6; // al
  volatile signed __int32 *v7; // rax
  __int64 v8; // rcx

  *(_DWORD *)a1 = 0;
  *(_BYTE *)(a1 + 4) = 0;
  *(_DWORD *)a1 = *(_DWORD *)a2;
  *(_BYTE *)(a1 + 4) = *(_BYTE *)(a2 + 4);
  *(_OWORD *)(a1 + 8) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 24);
  *(_DWORD *)a2 = 0;
  v4 = *(_QWORD *)(a2 + 40);
  *(_BYTE *)(a2 + 4) = 0;
  *(_QWORD *)(a1 + 40) = v4;
  memset((void *)(a1 + 48), 0, 0x20uLL);
  v5 = *(_QWORD *)(a1 + 64);
  *(_DWORD *)(a1 + 48) = *(_DWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a2 + 64);
  v6 = *(_BYTE *)(a2 + 72);
  *(_QWORD *)(a2 + 64) = v5;
  LOBYTE(v5) = *(_BYTE *)(a1 + 72);
  *(_BYTE *)(a1 + 72) = v6;
  *(_BYTE *)(a2 + 72) = v5;
  *(_DWORD *)(a1 + 80) = *(_DWORD *)(a2 + 80);
  *(_DWORD *)(a1 + 84) = *(_DWORD *)(a2 + 84);
  *(_OWORD *)(a1 + 88) = *(_OWORD *)(a2 + 88);
  *(_OWORD *)(a1 + 104) = *(_OWORD *)(a2 + 104);
  *(_OWORD *)(a1 + 120) = *(_OWORD *)(a2 + 120);
  *(_OWORD *)(a1 + 136) = *(_OWORD *)(a2 + 136);
  *(_OWORD *)(a1 + 152) = *(_OWORD *)(a2 + 152);
  *(_OWORD *)(a1 + 168) = *(_OWORD *)(a2 + 168);
  *(_OWORD *)(a1 + 184) = *(_OWORD *)(a2 + 184);
  *(_OWORD *)(a1 + 200) = *(_OWORD *)(a2 + 200);
  *(_OWORD *)(a1 + 216) = *(_OWORD *)(a2 + 216);
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  v7 = *(volatile signed __int32 **)(a2 + 232);
  v8 = *(_QWORD *)(a2 + 240);
  if ( v7 )
  {
    *(_QWORD *)(a1 + 232) = v7;
    *(_QWORD *)(a1 + 240) = v8;
    _InterlockedIncrement(v7);
  }
  *(_QWORD *)(a1 + 248) = 0LL;
  return a1;
}
