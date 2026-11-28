/*
 * XREFs of sub_1805C8548 @ 0x1805C8548
 * Callers:
 *     sub_1805C2964 @ 0x1805C2964 (sub_1805C2964.c)
 * Callees:
 *     sub_1800DA6B4 @ 0x1800DA6B4 (sub_1800DA6B4.c)
 */

__int64 __fastcall sub_1805C8548(__int64 a1, int *a2, int a3, char a4)
{
  int v4; // edi
  unsigned int v6; // r11d
  char v7; // r14
  int *v8; // r10
  int v10; // eax
  int v11; // ecx
  int v12; // eax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r12
  unsigned int **v15; // r13
  unsigned int *v16; // r9
  bool v17; // r15
  __int128 v18; // xmm0
  __int64 v19; // r8
  int v20; // eax
  __int64 v22; // [rsp+20h] [rbp-30h] BYREF
  __int128 v23; // [rsp+28h] [rbp-28h]
  __int128 v24; // [rsp+38h] [rbp-18h] BYREF
  __int64 v25; // [rsp+90h] [rbp+40h]
  unsigned __int64 v26; // [rsp+90h] [rbp+40h]

  v22 = 0LL;
  v4 = 0;
  DWORD2(v23) = 0;
  v6 = -1;
  v7 = 0;
  v8 = a2;
  if ( a3 == 1 )
  {
    if ( *v8 <= 0 )
      goto LABEL_13;
    v12 = *v8 - 1;
  }
  else
  {
    if ( a3 != 2 )
    {
      if ( a3 == 3 )
      {
        v11 = v8[1];
        if ( v11 <= 0 )
          goto LABEL_13;
        LODWORD(v25) = *v8;
        v10 = v11 - 1;
      }
      else
      {
        if ( a3 != 4 )
          goto LABEL_13;
        LODWORD(v25) = *v8;
        v10 = v8[3];
      }
      goto LABEL_12;
    }
    v12 = v8[2];
  }
  LODWORD(v25) = v12;
  v10 = v8[1];
LABEL_12:
  HIDWORD(v25) = v10;
  v7 = 1;
  v22 = v25;
LABEL_13:
  v13 = *(_QWORD *)(a1 + 16);
  v14 = 0LL;
  v26 = v13;
  if ( v13 )
  {
    v15 = *(unsigned int ***)(a1 + 8);
    do
    {
      v16 = *v15;
      v17 = 0;
      v18 = *(_OWORD *)(*v15 + 14);
      v24 = v18;
      v19 = v18;
      if ( v7 )
      {
        if ( sub_1800DA6B4(&v24, &v22) )
          return *v16;
        if ( a3 == 1 )
        {
          if ( HIDWORD(v19) != v8[1] || SDWORD2(v18) > (int)v22 || v6 != -1 && SDWORD2(v18) <= SDWORD2(v23) )
            goto LABEL_51;
          v6 = *v16;
          v23 = v18;
          v4 = v18;
        }
        if ( a3 == 2 )
        {
          if ( HIDWORD(v19) != v8[1] && (v8[1] < SHIDWORD(v19) || v8[1] >= SHIDWORD(v18))
            || (int)v19 < (int)v22
            || v6 != -1 && (int)v19 >= v4 )
          {
            goto LABEL_51;
          }
          v6 = *v16;
          v23 = v18;
          v4 = v18;
        }
        v13 = v26;
      }
      if ( a3 != 3 )
        goto LABEL_41;
      if ( !a4 )
      {
        if ( HIDWORD(v18) == v8[1] && (int)v19 < *v8 || HIDWORD(v18) + 1 == v8[1] && (int)v19 <= *v8 )
        {
          v17 = HIDWORD(v18) == v8[1];
          if ( v6 == -1 || (int)v19 > v4 )
          {
            v6 = *v16;
            v23 = *(_OWORD *)(v16 + 14);
            v4 = v23;
LABEL_41:
            if ( a3 == 4 && !a4 )
            {
              if ( (v20 = v8[3], HIDWORD(v19) == v20) && (int)v19 < *v8
                || !v17 && HIDWORD(v19) == v20 + 1 && (int)v19 <= *v8 )
              {
                if ( v6 == -1 || (int)v19 > v4 )
                {
                  v6 = *v16;
                  v23 = *(_OWORD *)(v16 + 14);
                  v4 = v23;
                }
              }
            }
          }
        }
LABEL_51:
        v13 = v26;
      }
      ++v14;
      ++v15;
    }
    while ( v14 < v13 );
  }
  return v6;
}
