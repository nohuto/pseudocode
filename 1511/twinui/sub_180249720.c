/*
 * XREFs of sub_180249720 @ 0x180249720
 * Callers:
 *     sub_180248CC0 @ 0x180248CC0 (sub_180248CC0.c)
 *     sub_180249710 @ 0x180249710 (sub_180249710.c)
 * Callees:
 *     sub_18015C8EC @ 0x18015C8EC (sub_18015C8EC.c)
 *     sub_18015E81C @ 0x18015E81C (sub_18015E81C.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 *     sub_180249A80 @ 0x180249A80 (sub_180249A80.c)
 *     sub_180403F64 @ 0x180403F64 (sub_180403F64.c)
 */

__int64 __fastcall sub_180249720(__int64 a1, unsigned int a2, __int64 a3, char a4)
{
  int v7; // ebx
  unsigned int v8; // ecx
  __int64 v9; // rdx
  unsigned int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rcx
  _BYTE v14[4]; // [rsp+30h] [rbp-20h] BYREF
  int v15; // [rsp+34h] [rbp-1Ch] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h] BYREF
  __int64 v18; // [rsp+80h] [rbp+30h] BYREF

  v18 = a3;
  v15 = 0;
  sub_180403F64(&v16, &v18, &v15);
  v7 = v15;
  if ( v15 >= 0 )
  {
    sub_180210B38((__int64)&v17, a1 + 72, &v15);
    v7 = v15;
    if ( v15 >= 0 )
    {
      if ( a4 )
        a2 = *(_DWORD *)(a1 + 40);
      if ( a2 <= *(_DWORD *)(a1 + 40) )
      {
        if ( *(_DWORD *)(a1 + 40) >= 0x7FFFFFFFu )
          v7 = -2147024882;
        if ( v7 >= 0 )
        {
          sub_18015C8EC((__int64)v14);
          v7 = 0;
          v8 = *(_DWORD *)(a1 + 44);
          if ( *(_DWORD *)(a1 + 40) + 1 <= v8 )
            goto LABEL_14;
          v9 = v8 + (v8 >> 1);
          if ( v8 + 1 > (unsigned int)v9 )
            v9 = v8 + 1;
          v7 = sub_180249A80(a1, v9);
          if ( v7 >= 0 )
          {
LABEL_14:
            v10 = *(_DWORD *)(a1 + 40);
            if ( a2 < v10
              && memmove_s(
                   (void *const)(*(_QWORD *)(a1 + 56) + 8LL * (a2 + 1)),
                   8LL * (*(_DWORD *)(a1 + 44) - a2 - 1),
                   (const void *const)(*(_QWORD *)(a1 + 56) + 8LL * a2),
                   8LL * (v10 - a2)) )
            {
              v7 = -2147418113;
              RoOriginateError(2147549183LL, 0LL);
            }
            if ( v7 >= 0 )
            {
              v11 = v16;
              v12 = *(_QWORD *)(a1 + 56);
              v16 = 0LL;
              *(_QWORD *)(v12 + 8LL * a2) = v11;
              ++*(_DWORD *)(a1 + 40);
              ++*(_DWORD *)(a1 + 88);
            }
          }
        }
      }
      else
      {
        v7 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
      }
    }
    if ( v17 )
    {
      if ( *(_DWORD *)v17 == 1 )
        *(_DWORD *)(v17 + 8) += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(v17 + 8));
    }
    if ( v7 >= 0 )
      v7 = sub_18015E81C();
  }
  sub_1801F49F0(&v16);
  return (unsigned int)v7;
}
