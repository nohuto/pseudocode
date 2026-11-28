/*
 * XREFs of PathReplaceGreedy @ 0x18005B5D0
 * Callers:
 *     Wow64RedirectKeyPathInternal @ 0x18005AFF4 (Wow64RedirectKeyPathInternal.c)
 * Callees:
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 __fastcall PathReplaceGreedy(unsigned __int16 *a1, unsigned __int16 *a2, unsigned __int16 *a3)
{
  int v3; // r12d
  unsigned __int16 v6; // r8
  unsigned __int16 *v7; // r11
  unsigned __int16 v8; // bx
  unsigned __int16 v9; // si
  __int64 v10; // rcx
  WCHAR v11; // di
  unsigned __int16 v12; // dx
  unsigned __int16 *v14; // rdi
  int v15; // r9d
  int i; // r8d
  __int64 v17; // rcx
  int v18; // r8d
  __int64 v19; // r9
  __int64 v20; // rcx
  unsigned __int16 v21; // cx
  unsigned __int16 v22; // r10
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rdx
  _WORD v26[4]; // [rsp+10h] [rbp-10h] BYREF
  unsigned __int16 *v27; // [rsp+18h] [rbp-8h]
  unsigned __int16 v28; // [rsp+20h] [rbp+0h]
  unsigned __int16 *v29; // [rsp+28h] [rbp+8h]
  unsigned __int16 *v30; // [rsp+30h] [rbp+10h]

  v3 = 0;
  v30 = a2;
  v28 = 0;
  v29 = 0LL;
  v6 = 0;
  v7 = 0LL;
  if ( *a3 < *a1 )
    return 0LL;
  v8 = 0;
  if ( (*a3 & 0xFFFE) == 0 )
    return 0LL;
  do
  {
    v9 = 0;
    if ( (*a1 & 0xFFFE) != 0 )
    {
      do
      {
        v10 = v8 + (unsigned int)v9;
        if ( (unsigned int)v10 >= *a3 >> 1 )
          break;
        v11 = RtlUpcaseUnicodeChar(*(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v10));
        if ( v11 != RtlUpcaseUnicodeChar(*(_WORD *)(*((_QWORD *)a1 + 1) + 2LL * v9)) )
          break;
        ++v9;
      }
      while ( v9 < (unsigned __int16)(*a1 >> 1) );
      v7 = v29;
      v6 = v28;
    }
    if ( v9 == *a1 >> 1 )
    {
      v25 = v8 + (unsigned int)v9;
      if ( (_DWORD)v25 == *a3 >> 1 || *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v25) == 92 )
      {
        v27 = v7;
        ++v6;
        v29 = v26;
        v28 = v6;
        v7 = v26;
        v26[0] = v8;
        v26[1] = v8 + v9;
      }
    }
    v12 = *a3;
    ++v8;
  }
  while ( v8 < (unsigned __int16)(*a3 >> 1) );
  if ( !v7 )
    return 0LL;
  v14 = v30;
  if ( *v30 <= *a1 || v12 + v6 * (*v30 - (unsigned int)*a1) <= a3[1] )
  {
    v15 = (a3[1] >> 1) - 1;
    for ( i = (v12 >> 1) - 1; i >= 0; --i )
    {
      if ( v7 && i < v7[1] )
      {
        v21 = *v14;
        v22 = 0;
        if ( (*v14 & 0xFFFE) != 0 )
        {
          do
          {
            v23 = v22++;
            v24 = v15--;
            *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v24) = *(_WORD *)(*((_QWORD *)v14 + 1)
                                                                 + 2 * (((unsigned __int64)v21 >> 1) - v23)
                                                                 - 2);
            v21 = *v14;
          }
          while ( v22 < (unsigned __int16)(*v14 >> 1) );
        }
        i = *v7;
        v7 = (unsigned __int16 *)*((_QWORD *)v7 + 1);
      }
      else
      {
        v17 = v15--;
        *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v17) = *(_WORD *)(*((_QWORD *)a3 + 1) + 2LL * i);
      }
    }
    v18 = v15 + 1;
    if ( v15 + 1 < a3[1] >> 1 )
    {
      v19 = 2LL * v18;
      do
      {
        v19 += 2LL;
        v20 = v3;
        ++v18;
        ++v3;
        *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v20) = *(_WORD *)(v19 + *((_QWORD *)a3 + 1) - 2);
      }
      while ( v18 < a3[1] >> 1 );
    }
    *a3 = 2 * v3;
    return 0LL;
  }
  return 2147483653LL;
}
