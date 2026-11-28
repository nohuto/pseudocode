/*
 * XREFs of sub_1804670A8 @ 0x1804670A8
 * Callers:
 *     sub_180465610 @ 0x180465610 (sub_180465610.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180463184 @ 0x180463184 (sub_180463184.c)
 *     sub_1804E4028 @ 0x1804E4028 (sub_1804E4028.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804670A8(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v4; // r15
  int v5; // ebx
  unsigned __int64 v6; // r14
  __int64 v7; // rdi
  __int64 *v8; // rcx
  _QWORD *v9; // rcx
  __int64 v11; // [rsp+28h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-20h]
  __int64 v13; // [rsp+38h] [rbp-18h]
  __int64 v14; // [rsp+40h] [rbp-10h]
  __int64 v15; // [rsp+80h] [rbp+30h] BYREF

  sub_1804E4028(a2);
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v4 = *(_QWORD *)(a1 + 24);
  v5 = sub_18051ECDC(&v11, v4);
  v6 = 0LL;
  if ( v5 >= 0 )
  {
    v7 = v12;
    do
    {
      if ( v6 >= v4 )
        break;
      v15 = 0LL;
      v8 = (__int64 *)(*(_QWORD *)(a1 + 16) + 8 * v6);
      if ( *v8 )
        v5 = sub_180463184(v8, &v15);
      if ( v5 >= 0 )
      {
        v5 = 0;
        if ( v7 != v14 || (v5 = sub_18051ECDC(&v11, v7 + 1), v7 = v12, v5 >= 0) )
        {
          v12 = ++v7;
          v9 = (_QWORD *)(v11 - 8 + 8 * v7);
          if ( v9 )
          {
            *v9 = v15;
            sub_180007414(v9);
          }
        }
      }
      sub_180008184(&v15);
      ++v6;
    }
    while ( v5 >= 0 );
    if ( v5 >= 0 )
    {
      *a2 = v11;
      a2[2] = v13;
      a2[1] = v7;
      a2[3] = v14;
      v11 = 0LL;
      v13 = 0LL;
      v12 = 0LL;
      v14 = 0LL;
    }
  }
  sub_1804E4028(&v11);
  return (unsigned int)v5;
}
