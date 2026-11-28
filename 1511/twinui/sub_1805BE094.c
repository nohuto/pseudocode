/*
 * XREFs of sub_1805BE094 @ 0x1805BE094
 * Callers:
 *     sub_1805BD758 @ 0x1805BD758 (sub_1805BD758.c)
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_180525B60 @ 0x180525B60 (sub_180525B60.c)
 *     sub_1805C9168 @ 0x1805C9168 (sub_1805C9168.c)
 */

__int64 __fastcall sub_1805BE094(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 *v3; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // r8
  unsigned __int64 v9; // rsi
  int v10; // edi
  IMalloc_vtbl *v11; // r8
  __int64 v12; // r14
  __int64 *v13; // rax
  _QWORD *v14; // rbx
  __int64 v15; // rdx
  _OWORD *v16; // rdx
  __int128 v18; // [rsp+20h] [rbp-30h]
  __int64 v19; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v20; // [rsp+38h] [rbp-18h]
  __int64 v21; // [rsp+40h] [rbp-10h]
  __int64 v22; // [rsp+48h] [rbp-8h]
  __int64 v23; // [rsp+88h] [rbp+38h] BYREF

  v23 = a2;
  v3 = *(__int64 **)a1;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v6 = *v3;
  v7 = *(_QWORD *)((char *)a3 + 76);
  v8 = *(_QWORD *)(a1 + 8);
  v22 = 0LL;
  LODWORD(v23) = v6 - HIDWORD(v7);
  HIDWORD(v23) = HIDWORD(v6) - HIDWORD(v7);
  v9 = 0LL;
  v10 = sub_1805C9168(a3, &v23, v8 + 108, &v19);
  if ( v20 )
  {
    v12 = v19;
    do
    {
      if ( v10 < 0 )
        break;
      v10 = 0;
      *(_QWORD *)&v18 = *a3;
      DWORD2(v18) = *(_DWORD *)(v12 + 4 * v9);
      v13 = *(__int64 **)(a1 + 16);
      v14 = (_QWORD *)*v13;
      v15 = *(_QWORD *)(*v13 + 8);
      if ( v15 == *(_QWORD *)(*v13 + 24) )
      {
        v10 = sub_180525B60(*v13, v15 + 1, v11);
        if ( v10 < 0 )
          continue;
      }
      ++v14[1];
      v16 = (_OWORD *)(16LL * v14[1] + *v14 - 16LL);
      if ( v16 )
        *v16 = v18;
      ++v9;
    }
    while ( v9 < v20 );
  }
  sub_1801E312C((__int64)&v19);
  return (unsigned int)v10;
}
