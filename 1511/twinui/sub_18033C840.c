/*
 * XREFs of sub_18033C840 @ 0x18033C840
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 *     sub_18033A30C @ 0x18033A30C (sub_18033A30C.c)
 */

void __fastcall sub_18033C840(__int64 a1)
{
  __int64 v1; // rbx
  DWORD v2; // eax
  __int64 v3; // rbx
  int v4; // xmm6_4
  int v5; // eax
  int v6; // xmm1_4
  _DWORD v7[6]; // [rsp+20h] [rbp-48h] BYREF
  __int64 (__fastcall *v8)(__int64); // [rsp+38h] [rbp-30h]
  __int64 v9; // [rsp+40h] [rbp-28h]

  v1 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(v1 + 16) && *(_QWORD *)(v1 + 32) )
  {
    v2 = GetTickCount() - *(_DWORD *)(v1 + 64);
    if ( v2 < 0xDAC )
    {
      *(float *)(v1 + 56) = (float)(int)(3500 - v2) / 1000.0;
      v3 = v1 + 40;
      v4 = *(_DWORD *)(v3 + 16);
      sub_1801EBE40((_QWORD *)v3);
      v5 = *(_DWORD *)(v3 + 20);
      v6 = *(_DWORD *)(v3 + 16);
      v7[5] = -1;
      v7[4] = v5;
      v8 = sub_1801EC070;
      v7[1] = v4;
      v7[2] = 0;
      v7[3] = v6;
      v7[0] = 40;
      v9 = v3;
      *(_QWORD *)v3 = CreateAction(v7);
    }
    else
    {
      sub_18033A30C(*(DirectUI::Element **)(v1 + 16), 0);
      sub_18033A30C(*(DirectUI::Element **)(v1 + 32), 0);
    }
  }
}
