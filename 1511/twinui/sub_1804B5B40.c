/*
 * XREFs of sub_1804B5B40 @ 0x1804B5B40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804AEF70 @ 0x1804AEF70 (sub_1804AEF70.c)
 */

__int64 __fastcall sub_1804B5B40(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // r9
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // rcx
  int v9; // [rsp+28h] [rbp-90h]
  int v10; // [rsp+30h] [rbp-88h]
  __int64 v11; // [rsp+38h] [rbp-80h]
  int v12; // [rsp+40h] [rbp-78h]
  __int64 v14; // [rsp+50h] [rbp-68h]
  int v15; // [rsp+58h] [rbp-60h]
  int v16; // [rsp+60h] [rbp-58h]
  __int128 v18; // [rsp+70h] [rbp-48h]
  __int64 v19; // [rsp+80h] [rbp-38h]
  __int128 v20; // [rsp+90h] [rbp-28h] BYREF
  __int64 v21; // [rsp+A0h] [rbp-18h]

  *(_QWORD *)&v18 = a1 + 72;
  v19 = a1 + 80;
  v4 = *(_QWORD *)(a1 + 96);
  *((_QWORD *)&v18 + 1) = a1 + 88;
  v14 = *(_QWORD *)(a1 + 128);
  v5 = *(_QWORD *)(a1 + 48);
  v12 = *(_DWORD *)(a1 + 136);
  v11 = *(_QWORD *)(a1 + 8);
  v10 = *(_DWORD *)(a1 + 16);
  v9 = *(_DWORD *)(a1 + 124);
  v6 = *(_DWORD *)(a1 + 120);
  v7 = *(_QWORD *)(a1 + 24);
  v20 = v18;
  v21 = v19;
  return sub_1804AEF70(v7, v5, &v20, v4, v6, v9, v10, v11, v12, a2, v14, v15, v16, a4);
}
