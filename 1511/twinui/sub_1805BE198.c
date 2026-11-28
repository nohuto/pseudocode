/*
 * XREFs of sub_1805BE198 @ 0x1805BE198
 * Callers:
 *     sub_1805BDC24 @ 0x1805BDC24 (sub_1805BDC24.c)
 * Callees:
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 *     sub_1805BDA50 @ 0x1805BDA50 (sub_1805BDA50.c)
 *     sub_1805C28A8 @ 0x1805C28A8 (sub_1805C28A8.c)
 *     sub_1805C83B0 @ 0x1805C83B0 (sub_1805C83B0.c)
 */

char __fastcall sub_1805BE198(__int64 a1, int a2)
{
  __int64 v3; // rcx
  char v4; // bl
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  IMalloc_vtbl *v7; // r8
  _QWORD *v8; // rdi
  __int64 v9; // rdx
  _QWORD *v10; // r8
  _OWORD *v11; // rdx
  _OWORD v13[3]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+60h] [rbp-10h]
  _OWORD *v15; // [rsp+80h] [rbp+10h] BYREF

  if ( a2 == **(_DWORD **)a1 )
    return 1;
  v3 = *(_QWORD *)(a1 + 8);
  v4 = 0;
  v15 = 0LL;
  if ( (int)sub_1805C28A8(v3, a2, (unsigned int)&v15, 0, 0LL) >= 0 )
  {
    v14 = 0LL;
    v5 = v15[1];
    v13[0] = *v15;
    v6 = v15[2];
    v13[1] = v5;
    v13[2] = v6;
    if ( (int)sub_1805BDA50((__int64)v13, &v15) >= 0 )
    {
      v8 = *(_QWORD **)(a1 + 16);
      v9 = v8[1];
      if ( v9 != v8[3] || (int)sub_18051ECDC(*(_QWORD *)(a1 + 16), v9 + 1, v7) >= 0 )
      {
        v10 = (_QWORD *)(*v8 + 8 * v8[1]++);
        v11 = v15;
        if ( v10 )
          *v10 = v15;
        if ( (int)sub_1805C83B0(*(_QWORD *)(a1 + 24), v11) >= 0 )
          return 1;
      }
    }
  }
  return v4;
}
