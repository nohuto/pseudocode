/*
 * XREFs of sub_180418990 @ 0x180418990
 * Callers:
 *     <none>
 * Callees:
 *     sub_180132484 @ 0x180132484 (sub_180132484.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18020F848 @ 0x18020F848 (sub_18020F848.c)
 *     sub_1802AC0F8 @ 0x1802AC0F8 (sub_1802AC0F8.c)
 *     sub_1802BD558 @ 0x1802BD558 (sub_1802BD558.c)
 *     sub_18041C0C0 @ 0x18041C0C0 (sub_18041C0C0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180418990(__int64 a1, unsigned int a2, unsigned int a3, _QWORD *a4, unsigned int *a5)
{
  _QWORD *v5; // r13
  unsigned __int64 v6; // rdi
  __int64 v7; // rbx
  unsigned int v8; // esi
  unsigned int v9; // r15d
  char *v10; // r12
  size_t v11; // rax
  char *v12; // rax
  unsigned int v13; // ecx
  int v14; // eax
  int v15; // r14d
  unsigned int v16; // eax
  unsigned int v17; // edx
  __int64 v18; // r12
  unsigned int v19; // r13d
  _QWORD *v20; // rbx
  _QWORD *v21; // r12
  unsigned int v22; // ecx
  __int64 v23; // rbx
  _QWORD *v24; // rdi
  char *v25; // rdi
  __int64 v26; // r15
  int v28; // [rsp+20h] [rbp-48h] BYREF
  char *v29; // [rsp+28h] [rbp-40h]
  __int64 v30; // [rsp+30h] [rbp-38h]
  __m128i v31; // [rsp+40h] [rbp-28h] BYREF
  __int64 v32[3]; // [rsp+50h] [rbp-18h] BYREF
  unsigned int v35; // [rsp+C0h] [rbp+58h]

  v30 = -2LL;
  v5 = a4;
  v6 = a3;
  v7 = a1;
  v8 = 0;
  v9 = 0;
  v28 = 0;
  if ( a3 )
    memset(a4, 0, 8LL * a3);
  *a5 = 0;
  v10 = 0LL;
  v29 = 0LL;
  sub_18020F848((__int64)v32, (RTL_SRWLOCK *)(v7 + 96), &v28);
  if ( *(_DWORD *)(v7 + 72) )
  {
    v11 = 16 * v6;
    if ( !is_mul_ok(v6, 0x10uLL) )
      v11 = -1LL;
    v12 = (char *)operator new(v11, (const struct std::nothrow_t *)&unk_1805F6980);
    v10 = v12;
    v29 = v12;
    v31.m128i_i64[0] = (__int64)v12;
    if ( v12 )
    {
      sub_180132484(v12, 16LL, v6, (__int64 (__fastcall *)(_QWORD *))sub_180162080);
    }
    else
    {
      v10 = 0LL;
      v29 = 0LL;
    }
  }
  v13 = *(_DWORD *)(v7 + 64);
  v35 = v13;
  v14 = a2;
  if ( a2 <= v13 )
  {
    v15 = v28;
  }
  else
  {
    v15 = -2147483637;
    RoOriginateError(2147483659LL, 0LL);
    v13 = v35;
    v14 = a2;
  }
  if ( v15 >= 0 )
  {
    if ( *(_DWORD *)(v7 + 72) )
    {
      if ( (_DWORD)v6 )
      {
        do
        {
          v16 = v9 + v14;
          if ( v16 >= v13 )
            break;
          v31 = *(__m128i *)(*(_QWORD *)(v7 + 80) + 16LL * v16);
          v15 = sub_1802BD558((__int64)&v10[16 * v9], &v31);
          if ( v15 < 0 )
            break;
          ++v9;
          v13 = v35;
          v14 = a2;
        }
        while ( v9 < (unsigned int)v6 );
      }
      goto LABEL_29;
    }
    if ( !(_DWORD)v6 )
      goto LABEL_29;
    v17 = v14;
    v28 = v14;
    while ( v17 < v13 )
    {
      v31 = *(__m128i *)(*(_QWORD *)(v7 + 80) + 16LL * v17);
      v15 = 0;
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v31, 8)) )
      {
        v15 = sub_18041C0C0(v31.m128i_i64[0], v5);
      }
      else
      {
        v18 = v31.m128i_i64[0];
        *v5 = v31.m128i_i64[0];
        if ( !v18 )
          goto LABEL_27;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
        v7 = a1;
      }
      v17 = v28;
LABEL_27:
      if ( v15 >= 0 )
      {
        ++v8;
        v28 = ++v17;
        ++v5;
        v13 = v35;
        if ( v8 < (unsigned int)v6 )
          continue;
      }
      break;
    }
  }
LABEL_29:
  if ( v32[0] )
  {
    if ( *(_DWORD *)v32[0] == 1 )
      --*(_DWORD *)(v32[0] + 8);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v32[0] + 8));
    v32[0] = 0LL;
  }
  if ( v15 < 0 )
  {
LABEL_47:
    if ( v8 )
    {
      v23 = v8;
      v24 = a4;
      do
      {
        sub_1801F49F0(v24++);
        --v23;
      }
      while ( v23 );
    }
    if ( v8 < v9 )
    {
      v25 = &v29[16 * v8];
      v26 = v9 - v8;
      do
      {
        if ( v25[8] )
        {
          sub_1802AC0F8(*(volatile signed __int32 **)v25);
        }
        else if ( *(_QWORD *)v25 )
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v25 + 16LL))(*(_QWORD *)v25);
        }
        v25[8] = 0;
        *(_QWORD *)v25 = 0LL;
        v25 += 16;
        --v26;
      }
      while ( v26 );
    }
  }
  else
  {
    if ( v9 )
    {
      v19 = 0;
      if ( (_DWORD)v6 )
      {
        v20 = v29;
        v21 = a4;
        v22 = v35;
        while ( v19 + a2 < v22 )
        {
          *v21 = 0LL;
          v15 = 0;
          if ( *((_BYTE *)v20 + 8) )
          {
            v15 = sub_18041C0C0(*v20, v21);
            if ( v15 >= 0 )
            {
              sub_1802AC0F8((volatile signed __int32 *)*v20);
              *((_BYTE *)v20 + 8) = 0;
              *v20 = 0LL;
            }
            v22 = v35;
          }
          else
          {
            *v21 = *v20;
            *v20 = 0LL;
          }
          if ( v15 < 0 )
            goto LABEL_47;
          ++v8;
          ++v19;
          ++v21;
          v20 += 2;
          if ( v19 >= (unsigned int)v6 )
            break;
        }
      }
    }
    *a5 = v8;
  }
  operator delete[](v29);
  return (unsigned int)v15;
}
