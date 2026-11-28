/*
 * XREFs of sub_1803B24E4 @ 0x1803B24E4
 * Callers:
 *     sub_1803B1910 @ 0x1803B1910 (sub_1803B1910.c)
 *     sub_1803B1D00 @ 0x1803B1D00 (sub_1803B1D00.c)
 *     sub_1803B3390 @ 0x1803B3390 (sub_1803B3390.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803983C4 @ 0x1803983C4 (sub_1803983C4.c)
 *     sub_1803B155C @ 0x1803B155C (sub_1803B155C.c)
 *     sub_1803B2ABC @ 0x1803B2ABC (sub_1803B2ABC.c)
 */

__int64 __fastcall sub_1803B24E4(__int64 a1, char a2, char a3)
{
  __int64 *v3; // r14
  int v7; // ebx
  __int64 *v8; // rax
  __int64 *v9; // rsi
  __int64 v10; // rax
  __m128i v11; // xmm0
  __int64 v12; // rdx
  int v14; // [rsp+20h] [rbp-20h] BYREF
  int v15; // [rsp+24h] [rbp-1Ch] BYREF
  __int128 v16; // [rsp+28h] [rbp-18h]
  char v17[8]; // [rsp+38h] [rbp-8h] BYREF

  v3 = (__int64 *)(a1 + 512);
  v7 = -2147483638;
  if ( !*(_QWORD *)(a1 + 512) )
  {
    sub_180008184((__int64 *)(a1 + 512));
    v7 = sub_1803B2ABC(a1, v3);
    if ( v7 >= 0 )
    {
      v8 = (__int64 *)operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
      v9 = v8;
      if ( v8 )
      {
        *v8 = 0LL;
        v8[2] = 100LL;
        *((_WORD *)v8 + 12) = 0;
        v8[1] = 0LL;
      }
      else
      {
        v9 = 0LL;
      }
      if ( !v9 )
      {
        v7 = -2147024882;
LABEL_15:
        sub_180008184(v3);
        return (unsigned int)v7;
      }
      v7 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 504) + 48LL))(*(_QWORD *)(a1 + 504), &v14);
      if ( v7 >= 0 )
      {
        v7 = sub_1800B7950(v9, (__int64)dword_1806220E8, *v3, 1);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(_QWORD, int *, char *))(**(_QWORD **)(a1 + 504) + 104LL))(
                 *(_QWORD *)(a1 + 504),
                 &v15,
                 v17);
          if ( v7 >= 0 )
          {
            v10 = sub_1803983C4(v14, v15);
            *(_QWORD *)&v16 = 0LL;
            *((_QWORD *)&v16 + 1) = v10;
            LODWORD(v10) = v15;
            *(_OWORD *)(a1 + 192) = v16;
            *((_DWORD *)v9 + 4) = v10;
            v11 = *(__m128i *)(a1 + 192);
            *((_BYTE *)v9 + 24) = a2;
            *((_BYTE *)v9 + 25) = a3;
            v12 = v11.m128i_i64[0];
            v11.m128i_i64[0] = _mm_srli_si128(v11, 8).m128i_u64[0];
            LODWORD(v16) = v11.m128i_i32[0] - v12;
            DWORD1(v16) = v11.m128i_i32[1] - HIDWORD(v12);
            v9[1] = v16;
            *((_DWORD *)v9 + 5) = v14;
            if ( QueueUserWorkItem(Function, v9, 0) )
              return 0;
            v7 = sub_1800B1F90();
            if ( v7 >= 0 )
              return (unsigned int)v7;
          }
        }
      }
      sub_1803B155C(v9);
      goto LABEL_15;
    }
  }
  return (unsigned int)v7;
}
