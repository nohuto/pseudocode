/*
 * XREFs of sub_1805D5484 @ 0x1805D5484
 * Callers:
 *     sub_1805CECF0 @ 0x1805CECF0 (sub_1805CECF0.c)
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802D5774 @ 0x1802D5774 (sub_1802D5774.c)
 *     sub_18032957C @ 0x18032957C (sub_18032957C.c)
 *     sub_180329604 @ 0x180329604 (sub_180329604.c)
 *     sub_1805D591C @ 0x1805D591C (sub_1805D591C.c)
 */

int __fastcall sub_1805D5484(__int64 *a1)
{
  _DWORD *v1; // rax
  unsigned int v3; // ebx
  unsigned int i; // esi
  __int64 v5; // r8
  __int64 v6; // rdx
  _DWORD v8[10]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF
  unsigned int *v10; // [rsp+68h] [rbp+10h] BYREF

  v1 = (_DWORD *)a1[1];
  *((_BYTE *)a1 + 608) = 1;
  if ( v1 )
  {
    v3 = *v1 & 0xFFFFFFF;
    if ( v3 )
    {
      if ( (int)sub_18032957C((__int64)v8, v3, 0) >= 0 )
      {
        for ( i = 0; i < v3; ++i )
        {
          if ( (int)sub_180329604(v8, v8[0] & 0xFFFFFFF, &v10) >= 0 )
            *v10 = i;
        }
        v5 = *a1;
        v6 = a1[1];
        v9 = 0LL;
        sub_1805D591C(&v9, v6, v5, v8);
        *(_DWORD *)a1[1] &= 0xF0000000;
        sub_1801F49F0(&v9);
      }
      LODWORD(v1) = sub_1802D5774((__int64)v8);
    }
  }
  return (int)v1;
}
