/*
 * XREFs of sub_1804CA0C4 @ 0x1804CA0C4
 * Callers:
 *     sub_1804CDBEC @ 0x1804CDBEC (sub_1804CDBEC.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804C9844 @ 0x1804C9844 (sub_1804C9844.c)
 *     sub_1804C9B70 @ 0x1804C9B70 (sub_1804C9B70.c)
 *     sub_1804CA578 @ 0x1804CA578 (sub_1804CA578.c)
 *     sub_1804CF460 @ 0x1804CF460 (sub_1804CF460.c)
 */

__int64 __fastcall sub_1804CA0C4(__m128i *a1, __int64 a2, unsigned int a3, _WORD *a4)
{
  __int64 v4; // r12
  __int64 v8; // rdi
  _QWORD *v9; // rax
  __int64 v10; // rbx
  int v11; // esi
  __m128i v12; // xmm0
  unsigned int v13; // ecx
  NTSTATUS v14; // eax
  int v15; // ecx
  int v16; // eax
  unsigned int v17; // edx
  __int16 v18; // ax
  __int64 v20; // [rsp+20h] [rbp-38h] BYREF
  UCHAR pbOutput[16]; // [rsp+28h] [rbp-30h] BYREF

  v4 = a3;
  v20 = 0LL;
  v8 = 0LL;
  v9 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = (__int64)v9;
  if ( v9 )
  {
    *v9 = 0LL;
    v9[1] = 0LL;
    v9[2] = 0LL;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = sub_1804CA578(v10);
    if ( v11 >= 0 )
    {
      v8 = v10;
      v20 = v10;
      v11 = 0;
    }
    else
    {
      sub_1804C9B70(v10);
    }
    if ( v11 >= 0 )
    {
      v12 = *a1;
      v13 = _mm_cvtsi128_si32(*a1);
      *(_QWORD *)&pbOutput[8] = a1->m128i_i64[1];
      *(_WORD *)&pbOutput[4] = __ROL2__(v12.m128i_i16[2], 8);
      *(_WORD *)&pbOutput[6] = __ROL2__(v12.m128i_i16[3], 8);
      *(_DWORD *)pbOutput = (((v13 << 16) | v13 & 0xFF00) << 8) | ((HIWORD(v13) | v13 & 0xFF0000) >> 8);
      v11 = sub_1804CF460(v8, 16LL, pbOutput);
      if ( v11 >= 0 )
      {
        v11 = sub_1804CF460(v8, v4, a2);
        if ( v11 >= 0 )
        {
          v14 = BCryptFinishHash(*(BCRYPT_HASH_HANDLE *)(v8 + 16), pbOutput, 0x14u, 0);
          v15 = 0;
          v16 = v14 | 0x10000000;
          if ( v16 < 0 )
            v15 = v16;
          v11 = 0;
          if ( v15 < 0 )
            v11 = v15;
          if ( v11 >= 0 )
          {
            if ( memcpy_s(a4, 0x10uLL, pbOutput, 0x10uLL) )
            {
              v11 = -2147418113;
            }
            else
            {
              v17 = ((*(_DWORD *)a4 & 0xFF00 | (*(_DWORD *)a4 << 16)) << 8) | ((HIWORD(*(_DWORD *)a4) | *(_DWORD *)a4 & 0xFF0000u) >> 8);
              a4[2] = __ROL2__(a4[2], 8);
              v18 = __ROL2__(a4[3], 8);
              *(_DWORD *)a4 = v17;
              a4[3] = v18 & 0xFFF | 0x5000;
              *((_BYTE *)a4 + 8) &= 0x3Fu;
              *((_BYTE *)a4 + 8) |= 0x80u;
              v11 = 0;
            }
          }
        }
      }
    }
  }
  else
  {
    v11 = -2147024882;
  }
  sub_1804C9844(&v20);
  return (unsigned int)v11;
}
