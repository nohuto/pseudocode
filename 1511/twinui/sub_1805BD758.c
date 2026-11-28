/*
 * XREFs of sub_1805BD758 @ 0x1805BD758
 * Callers:
 *     sub_1805C1860 @ 0x1805C1860 (sub_1805C1860.c)
 * Callees:
 *     sub_1805BD154 @ 0x1805BD154 (sub_1805BD154.c)
 *     sub_1805BE094 @ 0x1805BE094 (sub_1805BE094.c)
 *     sub_1805C1BA0 @ 0x1805C1BA0 (sub_1805C1BA0.c)
 */

__int64 __fastcall sub_1805BD758(_QWORD *a1, unsigned int *a2, __int64 a3)
{
  __int64 v6; // r8
  int v7; // ecx
  unsigned __int64 v8; // rax
  __int64 v9; // rdx
  int v10; // eax
  _DWORD v12[3]; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+2Ch] [rbp-1Ch]
  char v14; // [rsp+30h] [rbp-18h]
  unsigned __int64 v15; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v16; // [rsp+68h] [rbp+20h] BYREF

  if ( a1[1] )
  {
    sub_1805BD154(a1, a2, a3, &v16);
    sub_1805BD154(a1, a2 + 1, v6, &v15);
    v7 = v15;
    v8 = a1[1] - 1LL;
    v14 = 0;
    v12[2] = 1;
    if ( v15 >= v8 )
      v7 = v8;
    v12[1] = v7 + 1;
    v12[0] = v16;
    v13 = v16 - 1;
    do
    {
      if ( !(unsigned __int8)sub_1805C1BA0(v12) )
        break;
      v10 = sub_1805BE094(a3, v9, *(_QWORD *)(*a1 + 8LL * v13));
      if ( v10 == 1 )
        break;
    }
    while ( v10 >= 0 );
  }
  return 0LL;
}
