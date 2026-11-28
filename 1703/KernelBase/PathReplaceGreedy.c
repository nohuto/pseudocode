/*
 * XREFs of PathReplaceGreedy @ 0x180055CC0
 * Callers:
 *     Wow64RedirectKeyPathInternal @ 0x1800556BC (Wow64RedirectKeyPathInternal.c)
 * Callees:
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall PathReplaceGreedy(unsigned __int16 *a1, unsigned __int16 *a2, unsigned __int16 *a3)
{
  unsigned __int16 v3; // ax
  int v4; // r13d
  unsigned __int16 v6; // dx
  unsigned __int16 *v8; // r11
  unsigned __int16 v9; // bx
  unsigned __int16 v10; // r14
  WCHAR v11; // di
  unsigned __int16 *v13; // rdi
  int v14; // r9d
  int v15; // r8d
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // r8d
  __int64 v19; // r9
  __int64 v20; // rcx
  unsigned __int16 v21; // cx
  unsigned __int16 v22; // r10
  __int64 v23; // rax
  __int64 v24; // rdx
  int v25; // r8d
  _WORD v26[4]; // [rsp+10h] [rbp-10h] BYREF
  unsigned __int16 *v27; // [rsp+18h] [rbp-8h]
  unsigned __int16 v28; // [rsp+20h] [rbp+0h]
  unsigned __int16 *v29; // [rsp+28h] [rbp+8h]
  unsigned __int16 *v30; // [rsp+30h] [rbp+10h]

  v3 = *a3;
  v4 = 0;
  v30 = a2;
  v6 = 0;
  v8 = 0LL;
  v28 = 0;
  v29 = 0LL;
  if ( v3 < *a1 )
    return 0LL;
  v9 = 0;
  if ( (v3 & 0xFFFE) == 0 )
    return 0LL;
  do
  {
    v10 = 0;
    if ( (*a1 & 0xFFFE) != 0 )
    {
      do
      {
        if ( v9 + (unsigned int)v10 >= *a3 >> 1 )
          break;
        v11 = RtlUpcaseUnicodeChar(*(_WORD *)(*((_QWORD *)a3 + 1) + 2 * (v10 + (unsigned __int64)v9)));
        if ( v11 != RtlUpcaseUnicodeChar(*(_WORD *)(*((_QWORD *)a1 + 1) + 2LL * v10)) )
          break;
        ++v10;
      }
      while ( v10 < (unsigned __int16)(*a1 >> 1) );
      v8 = v29;
      v4 = 0;
      v6 = v28;
    }
    if ( v10 == *a1 >> 1
      && (v9 + v10 == *a3 >> 1 || *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * (v9 + (unsigned __int64)v10)) == 92) )
    {
      v27 = v8;
      ++v6;
      v29 = v26;
      v28 = v6;
      v8 = v26;
      v26[0] = v9;
      v26[1] = v9 + v10;
    }
    ++v9;
  }
  while ( v9 < (unsigned __int16)(*a3 >> 1) );
  if ( !v8 )
    return 0LL;
  v13 = v30;
  if ( *v30 <= *a1 || *a3 + v6 * (*v30 - (unsigned int)*a1) <= a3[1] )
  {
    v14 = (a3[1] >> 1) - 1;
    v15 = (*a3 >> 1) - 1;
    while ( v15 >= 0 )
    {
      if ( v8 && v15 < v8[1] )
      {
        v21 = *v13;
        v22 = 0;
        if ( (*v13 & 0xFFFE) != 0 )
        {
          do
          {
            v23 = v22++;
            v24 = v14--;
            *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v24) = *(_WORD *)(*((_QWORD *)v13 + 1)
                                                                 + 2 * (((unsigned __int64)v21 >> 1) - v23)
                                                                 - 2);
            v21 = *v13;
          }
          while ( v22 < (unsigned __int16)(*v13 >> 1) );
        }
        v25 = *v8;
        v8 = (unsigned __int16 *)*((_QWORD *)v8 + 1);
        v15 = v25 - 1;
      }
      else
      {
        v16 = v15--;
        v17 = v14--;
        *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v17) = *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v16);
      }
    }
    v18 = v14 + 1;
    if ( v14 + 1 < a3[1] >> 1 )
    {
      v19 = 2LL * v18;
      do
      {
        v19 += 2LL;
        v20 = v4;
        ++v18;
        ++v4;
        *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v20) = *(_WORD *)(v19 + *((_QWORD *)a3 + 1) - 2);
      }
      while ( v18 < a3[1] >> 1 );
    }
    *a3 = 2 * v4;
    return 0LL;
  }
  return 2147483653LL;
}
