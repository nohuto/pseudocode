/*
 * XREFs of sub_1805BD664 @ 0x1805BD664
 * Callers:
 *     sub_1805BF640 @ 0x1805BF640 (sub_1805BF640.c)
 * Callees:
 *     sub_1805BD154 @ 0x1805BD154 (sub_1805BD154.c)
 *     sub_1805C1BA0 @ 0x1805C1BA0 (sub_1805C1BA0.c)
 *     sub_1805C8478 @ 0x1805C8478 (sub_1805C8478.c)
 */

__int64 __fastcall sub_1805BD664(_QWORD *a1, unsigned int *a2, __int64 a3)
{
  __int64 v6; // r8
  int v7; // ecx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r9
  unsigned int *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r8
  int v14; // eax
  _DWORD v16[3]; // [rsp+20h] [rbp-20h] BYREF
  int v17; // [rsp+2Ch] [rbp-14h]
  char v18; // [rsp+30h] [rbp-10h]
  unsigned __int64 v19; // [rsp+60h] [rbp+20h] BYREF
  unsigned __int64 v20; // [rsp+78h] [rbp+38h] BYREF

  if ( a1[1] )
  {
    sub_1805BD154(a1, a2, a3, &v20);
    sub_1805BD154(a1, a2 + 1, v6, &v19);
    v7 = v19;
    v8 = a1[1] - 1LL;
    v18 = 0;
    v16[2] = 1;
    if ( v19 >= v8 )
      v7 = v8;
    v16[1] = v7 + 1;
    v16[0] = v20;
    v17 = v20 - 1;
    do
    {
      if ( !(unsigned __int8)sub_1805C1BA0(v16) )
        break;
      v9 = **(_QWORD **)a3;
      if ( v9 )
      {
        v10 = ***(unsigned int ****)(a3 + 8);
        if ( v10 )
          v10 = (unsigned int *)*v10;
        if ( (unsigned __int64)v10 >= v9 )
          break;
      }
      v11 = *(_QWORD *)(*a1 + 8LL * v17);
      v12 = *(_QWORD *)(v11 + 76);
      v13 = **(_QWORD **)(a3 + 8);
      v19 = **(_QWORD **)(a3 + 16);
      LODWORD(v19) = v19 - HIDWORD(v12);
      HIDWORD(v19) -= HIDWORD(v12);
      v14 = sub_1805C8478(v11, &v19, v13);
      if ( v14 == 1 )
        break;
    }
    while ( v14 >= 0 );
  }
  return 0LL;
}
