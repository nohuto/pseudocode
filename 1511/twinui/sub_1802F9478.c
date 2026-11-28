/*
 * XREFs of sub_1802F9478 @ 0x1802F9478
 * Callers:
 *     sub_1802F75F0 @ 0x1802F75F0 (sub_1802F75F0.c)
 *     sub_1802F9744 @ 0x1802F9744 (sub_1802F9744.c)
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802F922C @ 0x1802F922C (sub_1802F922C.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_1802F9478(__int64 a1, unsigned __int64 a2, _DWORD *a3)
{
  unsigned __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // ebx
  unsigned __int64 v8; // rsi
  int v10; // eax
  _DWORD *v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+30h] [rbp-10h]
  __int64 v16; // [rsp+38h] [rbp-8h]

  v5 = 0LL;
  v6 = 0LL;
  v15 = 0LL;
  v7 = 0;
  v16 = 0LL;
  v8 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( a2 )
  {
    while ( v7 >= 0 )
    {
      v7 = 0;
      if ( v5 != v16 || (v10 = sub_1805C9B7C(&v13, v5 + 1), v5 = v14, v7 = v10, v6 = v13, v10 >= 0) )
      {
        v14 = ++v5;
        v11 = (_DWORD *)(v6 + 4 * (v5 - 1));
        if ( v11 )
          *v11 = *a3;
      }
      ++v8;
      a3 += 14;
      if ( v8 >= a2 )
      {
        if ( v7 < 0 )
          break;
        goto LABEL_9;
      }
    }
  }
  else
  {
LABEL_9:
    v7 = sub_1802F922C(a1, v5, v6);
  }
  sub_1801E312C((__int64)&v13);
  return (unsigned int)v7;
}
