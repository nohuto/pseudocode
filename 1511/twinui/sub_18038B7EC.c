/*
 * XREFs of sub_18038B7EC @ 0x18038B7EC
 * Callers:
 *     sub_18038434C @ 0x18038434C (sub_18038434C.c)
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_180392574 @ 0x180392574 (sub_180392574.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_18038B7EC(__int64 a1, int a2)
{
  unsigned __int64 v2; // rdi
  int v4; // ebx
  __int64 v5; // rdx
  unsigned __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 *v9; // r13
  __int64 v10; // r12
  int v11; // eax
  _QWORD *v12; // rcx
  int v13; // eax
  _DWORD *v14; // rcx
  __int64 v16; // [rsp+40h] [rbp-40h] BYREF
  __int64 v17; // [rsp+48h] [rbp-38h]
  __int64 v18; // [rsp+50h] [rbp-30h]
  __int64 v19; // [rsp+58h] [rbp-28h]
  LPVOID pv; // [rsp+60h] [rbp-20h] BYREF
  __int64 v21; // [rsp+68h] [rbp-18h]
  __int64 v22; // [rsp+70h] [rbp-10h]
  __int64 v23; // [rsp+78h] [rbp-8h]

  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 )
  {
    v5 = *(_QWORD *)(a1 + 64);
    pv = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v4 = sub_18051ECDC(&pv, v5);
    if ( v4 >= 0 )
    {
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v4 = sub_1805C9B7C(&v16, v2);
      if ( v4 >= 0 )
      {
        v6 = 0LL;
        v7 = v21;
        v8 = v17;
        do
        {
          v9 = *(__int64 **)(*(_QWORD *)(a1 + 56) + 8 * v6);
          v10 = *v9;
          if ( v7 != v23 || (v11 = sub_18051ECDC(&pv, v7 + 1), v7 = v21, v11 >= 0) )
          {
            v21 = ++v7;
            v12 = (char *)pv + 8 * v7 - 8;
            if ( v12 )
              *v12 = v10;
          }
          if ( v8 != v19 || (v13 = sub_1805C9B7C(&v16, v8 + 1), v8 = v17, v13 >= 0) )
          {
            v17 = ++v8;
            v14 = (_DWORD *)(v16 - 4 + 4 * v8);
            if ( v14 )
              *v14 = *((_DWORD *)v9 + 6);
          }
          ++v6;
        }
        while ( v6 < v2 );
        v4 = sub_180392574(
               a2,
               *(_QWORD *)a1,
               *(_DWORD *)(a1 + 32),
               *(_DWORD *)(a1 + 40),
               v2,
               v16,
               (__int64)pv,
               *(_DWORD *)(a1 + 36));
      }
      sub_1801E312C((__int64)&v16);
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
