/*
 * XREFs of sub_1805BF350 @ 0x1805BF350
 * Callers:
 *     sub_180170F40 @ 0x180170F40 (sub_180170F40.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_1805BD0B8 @ 0x1805BD0B8 (sub_1805BD0B8.c)
 *     sub_1805BD4D0 @ 0x1805BD4D0 (sub_1805BD4D0.c)
 *     sub_1805BDAD4 @ 0x1805BDAD4 (sub_1805BDAD4.c)
 *     sub_1805C1C10 @ 0x1805C1C10 (sub_1805C1C10.c)
 *     sub_1805C2250 @ 0x1805C2250 (sub_1805C2250.c)
 */

__int64 __fastcall sub_1805BF350(__int64 a1, _QWORD *a2)
{
  __int64 *v2; // r12
  _OWORD *v3; // r14
  _OWORD *v4; // rsi
  __int64 v7; // rbx
  unsigned int v8; // edi
  int v9; // eax
  __int128 v10; // xmm0
  _OWORD *v11; // rsi
  __int128 v12; // xmm1
  _OWORD *v13; // r14
  __int64 v14; // rbx
  __int64 v16[2]; // [rsp+30h] [rbp-10h] BYREF
  int v17; // [rsp+80h] [rbp+40h] BYREF
  __int64 v18; // [rsp+88h] [rbp+48h] BYREF
  __int64 v19; // [rsp+90h] [rbp+50h] BYREF

  *a2 = 0LL;
  v2 = (__int64 *)(a1 + 520);
  v3 = (_OWORD *)(a1 + 300);
  v4 = (_OWORD *)(a1 + 108);
  v19 = *(_QWORD *)(a1 + 520);
  sub_1805BDAD4(&v18, (_DWORD *)(a1 + 24), a1 + 108, a1 + 300, &v19);
  v7 = v18;
  if ( v18 )
  {
    v9 = *(_DWORD *)(a1 + 24);
    v17 = 0;
    *(_DWORD *)(v18 + 24) = v9;
    *(_BYTE *)(v7 + 28) = 1;
    *(_DWORD *)(v7 + 32) = *(_DWORD *)(a1 + 32);
    *(_QWORD *)(v7 + 96) = *(_QWORD *)(a1 + 96);
    *(_DWORD *)(v7 + 104) = *(_DWORD *)(a1 + 104);
    *(_OWORD *)(v7 + 108) = *v4;
    *(_OWORD *)(v7 + 124) = v4[1];
    *(_OWORD *)(v7 + 140) = v4[2];
    *(_OWORD *)(v7 + 156) = v4[3];
    *(_OWORD *)(v7 + 172) = v4[4];
    *(_OWORD *)(v7 + 188) = v4[5];
    *(_OWORD *)(v7 + 204) = v4[6];
    v10 = v4[7];
    v11 = v4 + 8;
    *(_OWORD *)(v7 + 220) = v10;
    *(_OWORD *)(v7 + 236) = *v11;
    *(_OWORD *)(v7 + 252) = v11[1];
    *(_OWORD *)(v7 + 268) = v11[2];
    *(_OWORD *)(v7 + 284) = v11[3];
    *(_OWORD *)(v7 + 300) = *v3;
    *(_OWORD *)(v7 + 316) = v3[1];
    *(_OWORD *)(v7 + 332) = v3[2];
    *(_OWORD *)(v7 + 348) = v3[3];
    *(_OWORD *)(v7 + 364) = v3[4];
    *(_OWORD *)(v7 + 380) = v3[5];
    *(_OWORD *)(v7 + 396) = v3[6];
    v12 = v3[7];
    v13 = v3 + 8;
    *(_OWORD *)(v7 + 412) = v12;
    *(_OWORD *)(v7 + 428) = *v13;
    *(_OWORD *)(v7 + 444) = v13[1];
    *(_OWORD *)(v7 + 460) = v13[2];
    *(_OWORD *)(v7 + 476) = v13[3];
    *(_QWORD *)(v7 + 492) = *(_QWORD *)(a1 + 492);
    *(_QWORD *)(v7 + 500) = *(_QWORD *)(a1 + 500);
    *(_QWORD *)(v7 + 508) = *(_QWORD *)(a1 + 508);
    sub_180006C98((__int64 *)(v7 + 520), v2);
    *(_DWORD *)(v7 + 528) = *(_DWORD *)(a1 + 528);
    *(_DWORD *)(v7 + 532) = *(_DWORD *)(a1 + 532);
    *(_BYTE *)(v7 + 536) = *(_BYTE *)(a1 + 536);
    *(_BYTE *)(v7 + 537) = *(_BYTE *)(a1 + 537);
    *(_DWORD *)(v7 + 540) = *(_DWORD *)(a1 + 540);
    *(_DWORD *)(v7 + 544) = *(_DWORD *)(a1 + 544);
    *(_BYTE *)(v7 + 548) = *(_BYTE *)(a1 + 548);
    *(_QWORD *)(v7 + 552) = *(_QWORD *)(a1 + 552);
    *(_DWORD *)(v7 + 560) = *(_DWORD *)(a1 + 560);
    *(_DWORD *)(v7 + 564) = *(_DWORD *)(a1 + 564);
    v16[0] = v7;
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 20));
    v16[1] = (__int64)&v17;
    sub_1805BD4D0(a1 + 40, v16);
    v8 = v17;
    v14 = v18;
    if ( v17 >= 0 )
    {
      sub_1805C2250(v18);
      v8 = sub_1805BD0B8(v14, dword_180626D68, a2);
      v17 = v8;
    }
    sub_1805C1C10(v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
