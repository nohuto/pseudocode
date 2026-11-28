/*
 * XREFs of sub_1800C5F30 @ 0x1800C5F30
 * Callers:
 *     sub_18003D1F4 @ 0x18003D1F4 (sub_18003D1F4.c)
 *     sub_180047BA8 @ 0x180047BA8 (sub_180047BA8.c)
 *     sub_1800C3B90 @ 0x1800C3B90 (sub_1800C3B90.c)
 *     sub_18020D760 @ 0x18020D760 (sub_18020D760.c)
 *     sub_18023C324 @ 0x18023C324 (sub_18023C324.c)
 *     sub_18023EFC0 @ 0x18023EFC0 (sub_18023EFC0.c)
 *     sub_180250910 @ 0x180250910 (sub_180250910.c)
 *     sub_1802509F8 @ 0x1802509F8 (sub_1802509F8.c)
 *     sub_180250D58 @ 0x180250D58 (sub_180250D58.c)
 *     sub_18025155C @ 0x18025155C (sub_18025155C.c)
 *     sub_180251B0C @ 0x180251B0C (sub_180251B0C.c)
 *     sub_180252518 @ 0x180252518 (sub_180252518.c)
 *     sub_18025A22C @ 0x18025A22C (sub_18025A22C.c)
 *     sub_18025A340 @ 0x18025A340 (sub_18025A340.c)
 *     sub_18025A390 @ 0x18025A390 (sub_18025A390.c)
 *     sub_18025A440 @ 0x18025A440 (sub_18025A440.c)
 *     sub_18025A6A8 @ 0x18025A6A8 (sub_18025A6A8.c)
 *     sub_18025A6F8 @ 0x18025A6F8 (sub_18025A6F8.c)
 *     sub_18025A748 @ 0x18025A748 (sub_18025A748.c)
 *     sub_1802AD4C0 @ 0x1802AD4C0 (sub_1802AD4C0.c)
 *     sub_1802AD510 @ 0x1802AD510 (sub_1802AD510.c)
 *     sub_1802AD530 @ 0x1802AD530 (sub_1802AD530.c)
 *     sub_1802B6094 @ 0x1802B6094 (sub_1802B6094.c)
 *     sub_180361260 @ 0x180361260 (sub_180361260.c)
 *     sub_1803897C0 @ 0x1803897C0 (sub_1803897C0.c)
 *     sub_1803898A0 @ 0x1803898A0 (sub_1803898A0.c)
 *     sub_180389950 @ 0x180389950 (sub_180389950.c)
 *     sub_1803AE940 @ 0x1803AE940 (sub_1803AE940.c)
 *     sub_18047C190 @ 0x18047C190 (sub_18047C190.c)
 *     sub_1804C19A0 @ 0x1804C19A0 (sub_1804C19A0.c)
 *     sub_1804CDA6C @ 0x1804CDA6C (sub_1804CDA6C.c)
 *     sub_180590BD0 @ 0x180590BD0 (sub_180590BD0.c)
 *     sub_1805CAF10 @ 0x1805CAF10 (sub_1805CAF10.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5C1C @ 0x1800C5C1C (sub_1800C5C1C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800C5F30(__int64 *a1, _QWORD *a2)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // rsi
  __int64 v5; // rbx
  int v6; // ebp
  unsigned __int64 v7; // rax
  void *v8; // r9
  unsigned __int64 v9; // rdx
  _WORD *v10; // rax
  unsigned __int64 v11; // r8
  __int64 v12; // rbx
  __int16 v13; // cx
  void *v14; // rdx
  LPVOID pv; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int64 v17; // [rsp+30h] [rbp-28h]
  __int64 v18; // [rsp+38h] [rbp-20h]

  *a2 = 0LL;
  if ( !*a1 )
    return 2147943568LL;
  pv = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v3 = a1[1];
  v4 = -1LL;
  if ( v3 == -1LL )
  {
    if ( *a1 )
    {
      v3 = -1LL;
      do
        ++v3;
      while ( *(_WORD *)(*a1 + 2 * v3) );
    }
    else
    {
      v3 = 0LL;
    }
  }
  v5 = *a1;
  v6 = 0;
  if ( !*a1 )
  {
    sub_1800C57DC((__int64)&pv);
    v8 = pv;
    goto LABEL_20;
  }
  if ( v3 == -1LL )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( *(_WORD *)(v5 + 2 * v3) );
    v4 = v3;
  }
  else
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(v5 + 2 * v7) );
    if ( v3 < v7 )
    {
      v4 = v3;
    }
    else
    {
      do
        ++v4;
      while ( *(_WORD *)(v5 + 2 * v4) );
    }
  }
  v6 = sub_1800C5C1C(&pv, v3);
  v8 = pv;
  if ( v6 < 0 )
    goto LABEL_20;
  v9 = v3 + 1;
  if ( v3 <= 0x7FFFFFFE )
  {
    if ( v4 <= 0x7FFFFFFE )
    {
      v10 = pv;
      v11 = v4 - v9;
      v12 = v5 - (_QWORD)pv;
      while ( v11 + v9 )
      {
        v13 = *(_WORD *)((char *)v10 + v12);
        if ( !v13 )
          break;
        *v10++ = v13;
        if ( !--v9 )
          goto LABEL_25;
      }
      if ( v9 )
        goto LABEL_18;
LABEL_25:
      --v10;
LABEL_18:
      *v10 = 0;
      goto LABEL_19;
    }
    goto LABEL_36;
  }
  if ( v3 != -1LL )
LABEL_36:
    *(_WORD *)pv = 0;
LABEL_19:
  v17 = v4;
LABEL_20:
  if ( v6 >= 0 )
  {
    v14 = v8;
    v8 = 0LL;
    pv = 0LL;
    v18 = 0LL;
    v17 = 0LL;
    *a2 = v14;
  }
  if ( v8 )
  {
    CoTaskMemFree(v8);
    pv = 0LL;
  }
  v17 = 0LL;
  v18 = 0LL;
  return (unsigned int)v6;
}
