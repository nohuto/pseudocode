/*
 * XREFs of sub_1805C2250 @ 0x1805C2250
 * Callers:
 *     sub_1805BE590 @ 0x1805BE590 (sub_1805BE590.c)
 *     sub_1805BF350 @ 0x1805BF350 (sub_1805BF350.c)
 *     sub_1805C18F0 @ 0x1805C18F0 (sub_1805C18F0.c)
 *     sub_1805C1AB0 @ 0x1805C1AB0 (sub_1805C1AB0.c)
 *     sub_1805C2070 @ 0x1805C2070 (sub_1805C2070.c)
 *     sub_1805C2110 @ 0x1805C2110 (sub_1805C2110.c)
 *     sub_1805C21B0 @ 0x1805C21B0 (sub_1805C21B0.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1805BD878 @ 0x1805BD878 (sub_1805BD878.c)
 *     sub_1805C5058 @ 0x1805C5058 (sub_1805C5058.c)
 *     sub_1805C9318 @ 0x1805C9318 (sub_1805C9318.c)
 */

void __fastcall sub_1805C2250(__int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rax
  int v4; // edx
  int v5; // ecx
  int v6; // eax
  int v7; // ecx
  int v8; // eax
  int v9; // eax
  bool v10; // zf
  int v11; // r9d
  int v12; // edx
  int v13; // r8d
  int v14; // ecx
  int v15; // eax
  __int64 v16; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 28) )
  {
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BC4(RegHandle, &stru_180659340);
    v2 = 0LL;
    for ( *(_BYTE *)(a1 + 28) = 0; v2 < *(_QWORD *)(a1 + 72); ++v2 )
      sub_1805C9318(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v2), a1 + 96, a1 + 108);
    v16 = 0LL;
    *(_QWORD *)(a1 + 492) = 0LL;
    v3 = v16;
    *(_QWORD *)(a1 + 508) = v16;
    *(_QWORD *)(a1 + 500) = v3;
    *(_DWORD *)(a1 + 496) += *(_DWORD *)(a1 + 528);
    sub_1805BD878((_QWORD *)(a1 + 64), a1);
    *(_QWORD *)(a1 + 508) = *(_QWORD *)(a1 + 500);
    *(_DWORD *)(a1 + 496) += *(_DWORD *)(a1 + 532);
    v4 = *(_DWORD *)(a1 + 104);
    v5 = *(_DWORD *)(a1 + 100);
    if ( *(_DWORD *)(a1 + 504) > v4 )
      v4 = *(_DWORD *)(a1 + 504);
    v6 = *(_DWORD *)(a1 + 500);
    HIDWORD(v16) = v4;
    if ( v6 > v5 )
      v5 = v6;
    LODWORD(v16) = v5;
    v7 = *(_DWORD *)(a1 + 96);
    *(_QWORD *)(a1 + 500) = v16;
    v8 = *(_DWORD *)(a1 + 496);
    *(_DWORD *)(a1 + 564) = v8;
    if ( v8 < v7 )
      *(_DWORD *)(a1 + 496) = v7;
    if ( *(_BYTE *)(a1 + 537) || *(_BYTE *)(a1 + 536) )
      v9 = (int)(float)((float)((*(_DWORD *)(a1 + 540)
                               - *(_DWORD *)(sub_1805C5058(a1 + 108, &v16, *(unsigned int *)(a1 + 100)) + 4))
                              / 2
                              - *(_DWORD *)(a1 + 212))
                      + *(float *)(a1 + 560));
    else
      v9 = *(_DWORD *)(a1 + 248);
    v10 = *(_BYTE *)(a1 + 548) == 0;
    *(_DWORD *)(a1 + 544) = v9;
    if ( !v10 )
    {
      v11 = *(_DWORD *)(a1 + 556);
      v12 = v11;
      v13 = *(_DWORD *)(a1 + 552);
      v14 = v13;
      if ( *(_DWORD *)(a1 + 496) > v11 )
        v12 = *(_DWORD *)(a1 + 496);
      v15 = *(_DWORD *)(a1 + 492);
      *(_DWORD *)(a1 + 496) = v12;
      if ( v15 > v13 )
        v14 = v15;
      *(_DWORD *)(a1 + 492) = v14;
      if ( v12 > v11 )
        v11 = v12;
      *(_DWORD *)(a1 + 556) = v11;
      if ( v14 > v13 )
        v13 = v14;
      *(_DWORD *)(a1 + 552) = v13;
    }
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BC4(RegHandle, &stru_18065B230);
  }
}
