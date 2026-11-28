/*
 * XREFs of sub_18033D700 @ 0x18033D700
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 */

void __fastcall sub_18033D700(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  int v5; // xmm6_4
  int v6; // eax
  int v7; // xmm1_4
  _DWORD v8[6]; // [rsp+20h] [rbp-48h] BYREF
  __int64 (__fastcall *v9)(__int64); // [rsp+38h] [rbp-30h]
  __int64 v10; // [rsp+40h] [rbp-28h]

  if ( !*(_DWORD *)(a3 + 20) && *(_UNKNOWN **)(a3 + 8) == off_18075D6C8 )
  {
    v4 = a1 + 72;
    v5 = *(_DWORD *)(a1 + 88);
    sub_1801EBE40((_QWORD *)(a1 + 72));
    v6 = *(_DWORD *)(v4 + 20);
    v7 = *(_DWORD *)(v4 + 16);
    v8[5] = -1;
    v8[4] = v6;
    v9 = sub_1801EC070;
    v8[1] = v5;
    v8[2] = 0;
    v8[3] = v7;
    v8[0] = 40;
    v10 = v4;
    *(_QWORD *)v4 = CreateAction(v8);
    *(_BYTE *)(a3 + 16) = 1;
  }
}
