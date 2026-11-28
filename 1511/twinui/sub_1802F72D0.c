/*
 * XREFs of sub_1802F72D0 @ 0x1802F72D0
 * Callers:
 *     sub_1802EEB00 @ 0x1802EEB00 (sub_1802EEB00.c)
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802FA610 @ 0x1802FA610 (sub_1802FA610.c)
 *     sub_180525B60 @ 0x180525B60 (sub_180525B60.c)
 */

__int64 __fastcall sub_1802F72D0(__int64 a1, _QWORD *a2)
{
  int v2; // ebx
  unsigned __int64 v4; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned __int64 v8; // r14
  __int64 v9; // r12
  __int64 v10; // rdx
  _OWORD *v11; // rdx
  __int128 v13; // [rsp+20h] [rbp-30h]
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v15; // [rsp+38h] [rbp-18h]
  __int64 v16; // [rsp+40h] [rbp-10h]
  __int64 v17; // [rsp+48h] [rbp-8h]

  v2 = 0;
  v4 = 0LL;
  do
  {
    if ( v4 >= *(_QWORD *)(a1 + 232) )
      break;
    v6 = *(_QWORD *)(a1 + 224);
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v7 = *(_QWORD *)(v6 + 8 * v4);
    v17 = 0LL;
    v8 = 0LL;
    v2 = sub_1802FA610(v7, &v14);
    if ( v2 >= 0 )
    {
      v9 = v14;
      do
      {
        if ( v8 >= v15 )
          break;
        v2 = 0;
        v10 = a2[1];
        *(_QWORD *)&v13 = *(int *)(*(_QWORD *)(*(_QWORD *)(a1 + 224) + 8 * v4) + 8LL);
        DWORD2(v13) = *(_DWORD *)(v9 + 4 * v8);
        if ( v10 == a2[3] )
        {
          v2 = sub_180525B60(a2, v10 + 1);
          if ( v2 < 0 )
            continue;
        }
        ++a2[1];
        v11 = (_OWORD *)(16LL * a2[1] + *a2 - 16LL);
        if ( v11 )
          *v11 = v13;
        ++v8;
      }
      while ( v2 >= 0 );
    }
    sub_1801E312C((__int64)&v14);
    ++v4;
  }
  while ( v2 >= 0 );
  return (unsigned int)v2;
}
