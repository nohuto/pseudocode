/*
 * XREFs of sub_18001A0F4 @ 0x18001A0F4
 * Callers:
 *     sub_180019F48 @ 0x180019F48 (sub_180019F48.c)
 * Callees:
 *     sub_180137800 @ 0x180137800 (sub_180137800.c)
 */

__int64 __fastcall sub_18001A0F4(__int64 a1, __int64 a2)
{
  volatile signed __int32 **v4; // r14
  __int64 v5; // rax
  __int64 v6; // rcx
  volatile signed __int32 *v7; // rbp
  volatile signed __int32 *v8; // rdi

  *(_DWORD *)a1 = *(_DWORD *)a2;
  *(_BYTE *)(a1 + 4) = *(_BYTE *)(a2 + 4);
  v4 = (volatile signed __int32 **)(a1 + 232);
  *(_OWORD *)(a1 + 8) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 24);
  *(_DWORD *)a2 = 0;
  v5 = *(_QWORD *)(a2 + 40);
  *(_BYTE *)(a2 + 4) = 0;
  *(_QWORD *)(a1 + 40) = v5;
  *(_DWORD *)(a1 + 48) = *(_DWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  v6 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a2 + 64);
  LOBYTE(v5) = *(_BYTE *)(a2 + 72);
  *(_QWORD *)(a2 + 64) = v6;
  LOBYTE(v6) = *(_BYTE *)(a1 + 72);
  *(_BYTE *)(a1 + 72) = v5;
  *(_BYTE *)(a2 + 72) = v6;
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
  v7 = *(volatile signed __int32 **)(a2 + 240);
  v8 = *(volatile signed __int32 **)(a2 + 232);
  sub_180137800(v4);
  if ( v8 )
  {
    *v4 = v8;
    v4[1] = v7;
    _InterlockedIncrement(v8);
  }
  *(_DWORD *)(a1 + 80) = *(_DWORD *)(a2 + 80);
  return a1;
}
