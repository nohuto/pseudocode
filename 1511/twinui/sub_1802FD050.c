/*
 * XREFs of sub_1802FD050 @ 0x1802FD050
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802F71C4 @ 0x1802F71C4 (sub_1802F71C4.c)
 *     sub_1802FC908 @ 0x1802FC908 (sub_1802FC908.c)
 *     sub_1802FCF10 @ 0x1802FCF10 (sub_1802FCF10.c)
 *     sub_1802FD348 @ 0x1802FD348 (sub_1802FD348.c)
 *     sub_180301964 @ 0x180301964 (sub_180301964.c)
 *     sub_18034A688 @ 0x18034A688 (sub_18034A688.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_1802FD050(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v7; // eax
  int v8; // r8d
  __int64 v9; // rsi
  _QWORD *v10; // rdi
  __int64 v11; // rdx
  int v12; // r14d
  _DWORD *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  int v16; // r14d
  _DWORD *v17; // rdx
  __int64 *v18; // rcx
  _QWORD v20[3]; // [rsp+20h] [rbp-18h] BYREF

  v7 = sub_1802FD348(a1, a2, v20);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = v20[0];
    v10 = (_QWORD *)(a1 + 104);
    v8 = sub_180301964(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL * v20[0]), a2, (unsigned int)v7);
    if ( v8 >= 0 )
    {
      v11 = a4[1];
      v8 = 0;
      v12 = *(_DWORD *)(a2 + 16);
      if ( v11 != a4[3] || (v8 = sub_1805C9B7C(a4, v11 + 1), v8 >= 0) )
      {
        v13 = (_DWORD *)(*a4 + 4 * a4[1]++);
        if ( v13 )
          *v13 = v12;
      }
      if ( v8 >= 0 )
      {
        v14 = *(_QWORD *)(*v10 + 8 * v9);
        if ( !*(_QWORD *)(v14 + 8) )
        {
          if ( *(_BYTE *)(a1 + 76) )
          {
            v15 = a4[1];
            v8 = 0;
            v16 = *(_DWORD *)(v14 + 40);
            if ( v15 != a4[3] || (v8 = sub_1805C9B7C(a4, v15 + 1), v8 >= 0) )
            {
              v17 = (_DWORD *)(*a4 + 4 * a4[1]++);
              if ( v17 )
                *v17 = v16;
            }
          }
          if ( v8 >= 0 )
          {
            LODWORD(v20[0]) = *(_DWORD *)(*(_QWORD *)(*v10 + 8 * v9) + 40LL);
            v8 = sub_1802F71C4(a1 + 80, (__int64)v20);
            if ( v8 >= 0 )
            {
              sub_1802FCF10(a1 + 16, *(_QWORD *)(*v10 + 8 * v9));
              v18 = *(__int64 **)(*v10 + 8 * v9);
              if ( v18 )
                sub_1802FC908(v18);
              return (unsigned int)sub_18034A688(a1 + 104, v9);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v8;
}
