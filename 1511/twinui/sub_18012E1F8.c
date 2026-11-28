/*
 * XREFs of sub_18012E1F8 @ 0x18012E1F8
 * Callers:
 *     sub_18008E1E0 @ 0x18008E1E0 (sub_18008E1E0.c)
 * Callees:
 *     sub_18008B8C0 @ 0x18008B8C0 (sub_18008B8C0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801E3E18 @ 0x1801E3E18 (sub_1801E3E18.c)
 */

__int64 __fastcall sub_18012E1F8(__int64 a1, const RECT *a2)
{
  __int64 v2; // rsi
  unsigned __int64 v5; // r14
  __int64 v6; // rdi
  __int64 v7; // rax
  int v8; // r9d
  int v9; // r8d
  int v10; // r10d
  int v11; // ecx
  int v12; // edi
  __int64 v13; // rsi
  int v14; // r8d
  __int64 v15; // r12
  __int64 v16; // r12
  tagRECT si128; // xmm0
  RECT *v18; // r14
  int v19; // eax
  RECT v20; // xmm0
  tagRECT v21; // xmm1
  __int64 result; // rax
  __int64 v23; // rdx
  RECT v24; // [rsp+20h] [rbp-50h] BYREF
  tagRECT rcDst; // [rsp+30h] [rbp-40h] BYREF
  tagRECT v26; // [rsp+40h] [rbp-30h] BYREF
  RECT rcSrc2; // [rsp+50h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 )
  {
    v5 = v2 - 1;
    v6 = 56 * v2 - 56;
    do
    {
      v7 = *(_QWORD *)(a1 + 48);
      if ( !*(_QWORD *)(v6 + v7 + 32) && v5 < *(_QWORD *)(a1 + 56) )
      {
        sub_1801E3E18(v6 + v7);
        v23 = *(_QWORD *)(a1 + 56);
        if ( v5 != v23 - 1 )
          memmove(
            (void *)(v6 + *(_QWORD *)(a1 + 48)),
            (const void *)(v6 + *(_QWORD *)(a1 + 48) + 56),
            56 * (v23 - v5) - 56);
        --*(_QWORD *)(a1 + 56);
      }
      --v5;
      v6 -= 56LL;
      --v2;
    }
    while ( v2 );
  }
  v8 = *(_DWORD *)(a1 + 4);
  v9 = a2->bottom - a2->top;
  v10 = *(_DWORD *)(a1 + 8);
  v11 = *(_DWORD *)(a1 + 56);
  if ( (v8 + v9) / (v10 + v8) < v11 )
    v11 = (v8 + v9) / (v10 + v8);
  if ( v11 <= 0 )
    v12 = a2->bottom - a2->top;
  else
    v12 = v11 * v10 + v8 * (v11 - 1);
  v13 = *(_QWORD *)(a1 + 48);
  v14 = v9 - v12;
  v15 = 56LL * *(_QWORD *)(a1 + 56);
  v24 = *a2;
  v16 = v13 + v15;
  si128 = 0LL;
  rcDst = 0LL;
  v24.bottom = v14 / 2 + v10 + v24.top;
  v24.top += v14 / 2;
  if ( v13 != v16 )
  {
    v18 = (RECT *)(v13 + 8);
    do
    {
      sub_18008B8C0(v13, &v24.left);
      v19 = *(_DWORD *)(a1 + 4) + *(_DWORD *)(a1 + 8);
      v20 = *v18;
      v24.bottom += v19;
      v24.top += v19;
      rcSrc2 = v20;
      UnionRect(&rcDst, &rcDst, &rcSrc2);
      v13 += 56LL;
      v18 = (RECT *)((char *)v18 + 56);
    }
    while ( v13 != v16 );
    si128 = (tagRECT)_mm_load_si128((const __m128i *)&rcDst);
  }
  v26 = si128;
  v26.bottom = v12 + si128.top;
  IntersectRect(&v26, a2, &v26);
  v21 = v26;
  *(tagRECT *)(a1 + 32) = rcDst;
  *(tagRECT *)(a1 + 16) = v21;
  result = (unsigned int)(*(_DWORD *)(a1 + 44) - *(_DWORD *)(a1 + 36));
  *(_BYTE *)(a1 + 12) = (int)result > *(_DWORD *)(a1 + 28) - *(_DWORD *)(a1 + 20);
  return result;
}
