/*
 * XREFs of memmove @ 0x1C00233C0
 * Callers:
 *     sub_1C0009C54 @ 0x1C0009C54 (sub_1C0009C54.c)
 *     sub_1C000A860 @ 0x1C000A860 (sub_1C000A860.c)
 *     sub_1C000A940 @ 0x1C000A940 (sub_1C000A940.c)
 *     sub_1C00115A0 @ 0x1C00115A0 (sub_1C00115A0.c)
 *     sub_1C00125A0 @ 0x1C00125A0 (sub_1C00125A0.c)
 *     sub_1C0013F50 @ 0x1C0013F50 (sub_1C0013F50.c)
 *     sub_1C00164E4 @ 0x1C00164E4 (sub_1C00164E4.c)
 *     sub_1C0017B90 @ 0x1C0017B90 (sub_1C0017B90.c)
 *     sub_1C0018360 @ 0x1C0018360 (sub_1C0018360.c)
 *     sub_1C0019580 @ 0x1C0019580 (sub_1C0019580.c)
 *     sub_1C001A0C0 @ 0x1C001A0C0 (sub_1C001A0C0.c)
 *     sub_1C001BEB8 @ 0x1C001BEB8 (sub_1C001BEB8.c)
 *     sub_1C001DEC0 @ 0x1C001DEC0 (sub_1C001DEC0.c)
 *     sub_1C001DFC0 @ 0x1C001DFC0 (sub_1C001DFC0.c)
 *     sub_1C001FBC0 @ 0x1C001FBC0 (sub_1C001FBC0.c)
 *     USBPORT_RegisterUSBPortDriver @ 0x1C0021580 (USBPORT_RegisterUSBPortDriver.c)
 *     sub_1C0021810 @ 0x1C0021810 (sub_1C0021810.c)
 *     sub_1C00334FC @ 0x1C00334FC (sub_1C00334FC.c)
 *     sub_1C003556C @ 0x1C003556C (sub_1C003556C.c)
 *     sub_1C0036060 @ 0x1C0036060 (sub_1C0036060.c)
 *     sub_1C0036550 @ 0x1C0036550 (sub_1C0036550.c)
 *     sub_1C0036A30 @ 0x1C0036A30 (sub_1C0036A30.c)
 *     sub_1C0038520 @ 0x1C0038520 (sub_1C0038520.c)
 *     sub_1C0038760 @ 0x1C0038760 (sub_1C0038760.c)
 *     sub_1C0038888 @ 0x1C0038888 (sub_1C0038888.c)
 *     sub_1C0038BC4 @ 0x1C0038BC4 (sub_1C0038BC4.c)
 *     sub_1C003E194 @ 0x1C003E194 (sub_1C003E194.c)
 *     sub_1C003E39C @ 0x1C003E39C (sub_1C003E39C.c)
 *     sub_1C003E658 @ 0x1C003E658 (sub_1C003E658.c)
 *     sub_1C003E798 @ 0x1C003E798 (sub_1C003E798.c)
 *     sub_1C003EB24 @ 0x1C003EB24 (sub_1C003EB24.c)
 *     sub_1C003F69C @ 0x1C003F69C (sub_1C003F69C.c)
 * Callees:
 *     <none>
 */

void *__cdecl memmove(void *_Dst, const void *_Src, size_t _Size)
{
  __m128i *v3; // r11
  bool v4; // cf
  unsigned __int64 v5; // rdx
  size_t k; // r9
  __int64 v7; // rax
  size_t m; // r8
  char v9; // al
  unsigned int v11; // ecx
  size_t v12; // r9
  __m128i v13; // xmm0
  __m128i v14; // xmm1
  int v15; // eax
  int v16; // eax
  __m128i v17; // xmm1
  __m128i v18; // xmm1
  __m128i *v19; // rcx
  size_t i; // r9
  __int64 v21; // rax
  size_t j; // r8
  __int8 v23; // al
  __m128i *v24; // rax
  __int64 v25; // rcx
  size_t v26; // r9
  __m128i v27; // xmm0
  __m128i v28; // xmm1
  int v29; // eax
  int v30; // eax
  __m128i v31; // xmm1
  __m128i v32; // xmm1
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  v3 = (__m128i *)_Dst;
  v4 = _Src < _Dst;
  v5 = (_BYTE *)_Src - (_BYTE *)_Dst;
  if ( v4 )
  {
    v19 = (__m128i *)((char *)_Dst + _Size);
    if ( _Size >= 0x4F )
    {
      if ( v5 > 0xFFFFFFFFFFFFFFF0uLL )
      {
        for ( ; ((unsigned __int8)v19 & 0xF) != 0; v19->m128i_i8[0] = v19->m128i_i8[v5] )
        {
          v19 = (__m128i *)((char *)v19 - 1);
          --_Size;
        }
      }
      else
      {
        v24 = v19;
        v25 = (unsigned __int8)v19 & 0xF;
        if ( (_DWORD)v25 )
        {
          _Size -= (unsigned int)v25;
          v25 = -(__int64)(unsigned int)v25;
          v24[-1] = _mm_loadu_si128((__m128i *)((char *)v24 + v5 - 16));
        }
        v19 = (__m128i *)((char *)v24 + v25);
      }
      v26 = _Size >> 5;
      if ( _Size >> 5 <= 0x2000 || v5 > 0xFFFFFFFFFFFFFE00uLL )
        goto xmov40;
      do
      {
        v29 = 4;
        do
        {
          v19 -= 8;
          _mm_prefetch(&v19->m128i_i8[v5], 0);
          _mm_prefetch(&v19[4].m128i_i8[v5], 0);
          --v29;
        }
        while ( v29 );
        v19 += 32;
        v30 = 8;
        do
        {
          v31 = _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 32));
          _mm_stream_si128(v19 - 1, _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 16)));
          _mm_stream_si128(v19 - 2, v31);
          v19 -= 4;
          v32 = _mm_loadu_si128((__m128i *)((char *)v19 + v5));
          _mm_stream_si128(v19 + 1, _mm_loadu_si128((__m128i *)((char *)v19 + v5 + 16)));
          _mm_stream_si128(v19, v32);
          --v30;
        }
        while ( v30 );
        _Size -= 512LL;
      }
      while ( _Size >= 0x200 );
      _InterlockedOr8((volatile signed __int8 *)&retaddr, 0);
      v26 = _Size >> 5;
      if ( _Size >> 5 )
      {
xmov40:
        _Size &= 0x1Fu;
        do
        {
          v27 = _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 16));
          v28 = _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 32));
          v19 -= 2;
          v19[1] = v27;
          *v19 = v28;
          --v26;
        }
        while ( v26 );
      }
    }
    for ( i = _Size >> 3; i; v19->m128i_i64[0] = v21 )
    {
      v21 = *(__int64 *)((char *)&v19->m128i_i64[-1] + v5);
      v19 = (__m128i *)((char *)v19 - 8);
      --i;
    }
    for ( j = _Size & 7; j; v19->m128i_i8[0] = v23 )
    {
      v23 = v19->m128i_i8[v5 - 1];
      v19 = (__m128i *)((char *)v19 - 1);
      --j;
    }
    return v3;
  }
  else
  {
    if ( _Size >= 0x4F )
    {
      if ( v5 < 0x10 )
      {
        for ( ; ((unsigned __int8)_Dst & 0xF) != 0; _Dst = (char *)_Dst + 1 )
        {
          --_Size;
          *(_BYTE *)_Dst = *((_BYTE *)_Dst + v5);
        }
      }
      else
      {
        v11 = -(int)_Dst & 0xF;
        if ( v11 )
        {
          _Size -= v11;
          *v3 = _mm_loadu_si128((__m128i *)((char *)v3 + v5));
        }
        _Dst = &v3->m128i_i8[v11];
      }
      v12 = _Size >> 5;
      if ( _Size >> 5 <= 0x2000 || v5 < 0x200 )
        goto xcpy40;
      do
      {
        v15 = 4;
        do
        {
          _mm_prefetch((const char *)_Dst + v5, 0);
          _mm_prefetch((const char *)_Dst + v5 + 64, 0);
          _Dst = (char *)_Dst + 128;
          --v15;
        }
        while ( v15 );
        _Dst = (char *)_Dst - 512;
        v16 = 8;
        do
        {
          v17 = _mm_loadu_si128((const __m128i *)((char *)_Dst + v5 + 16));
          _mm_stream_si128((__m128i *)_Dst, _mm_loadu_si128((const __m128i *)((char *)_Dst + v5)));
          _mm_stream_si128((__m128i *)_Dst + 1, v17);
          _Dst = (char *)_Dst + 64;
          v18 = _mm_loadu_si128((const __m128i *)((char *)_Dst + v5 - 16));
          _mm_stream_si128((__m128i *)_Dst - 2, _mm_loadu_si128((const __m128i *)((char *)_Dst + v5 - 32)));
          _mm_stream_si128((__m128i *)_Dst - 1, v18);
          --v16;
        }
        while ( v16 );
        _Size -= 512LL;
      }
      while ( _Size >= 0x200 );
      _InterlockedOr8((volatile signed __int8 *)&retaddr, 0);
      v12 = _Size >> 5;
      if ( _Size >> 5 )
      {
xcpy40:
        _Size &= 0x1Fu;
        do
        {
          v13 = _mm_loadu_si128((const __m128i *)((char *)_Dst + v5));
          v14 = _mm_loadu_si128((const __m128i *)((char *)_Dst + v5 + 16));
          _Dst = (char *)_Dst + 32;
          *((__m128i *)_Dst - 2) = v13;
          *((__m128i *)_Dst - 1) = v14;
          --v12;
        }
        while ( v12 );
      }
    }
    for ( k = _Size >> 3; k; *((_QWORD *)_Dst - 1) = v7 )
    {
      v7 = *(_QWORD *)((char *)_Dst + v5);
      _Dst = (char *)_Dst + 8;
      --k;
    }
    for ( m = _Size & 7; m; *((char *)_Dst - 1) = v9 )
    {
      v9 = *((_BYTE *)_Dst + v5);
      _Dst = (char *)_Dst + 1;
      --m;
    }
    return v3;
  }
}
