/*
 * XREFs of sub_1802637A0 @ 0x1802637A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180132484 @ 0x180132484 (sub_180132484.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18020F848 @ 0x18020F848 (sub_18020F848.c)
 *     sub_18026396C @ 0x18026396C (sub_18026396C.c)
 *     sub_1802AC0F8 @ 0x1802AC0F8 (sub_1802AC0F8.c)
 *     sub_1802BD558 @ 0x1802BD558 (sub_1802BD558.c)
 */

__int64 __fastcall sub_1802637A0(__int64 a1, int a2, _DWORD *a3, _BYTE *a4)
{
  _QWORD *v8; // rsi
  unsigned int v9; // r14d
  __int64 v10; // rdx
  int v11; // ecx
  int v12; // ebp
  __int64 v13; // r8
  unsigned int v14; // edi
  size_t v15; // rax
  _QWORD *v16; // rax
  unsigned int i; // edi
  __int64 v18; // rcx
  int v19; // ecx
  _QWORD *v20; // rdi
  __int64 v21; // r15
  __int64 v23; // [rsp+30h] [rbp-48h] BYREF
  __int128 v24; // [rsp+40h] [rbp-38h] BYREF
  int v25; // [rsp+80h] [rbp+8h] BYREF

  *a3 = 0;
  *a4 = 0;
  v8 = 0LL;
  v9 = 0;
  sub_18020F848((__int64)&v23, (RTL_SRWLOCK *)(a1 + 104), &v25);
  v12 = v25;
  v13 = -1LL;
  if ( v25 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 80) )
    {
      v14 = *(_DWORD *)(a1 + 72);
      v15 = 16LL * v14;
      if ( !is_mul_ok(v14, 0x10uLL) )
        v15 = -1LL;
      v16 = operator new(v15, (const struct std::nothrow_t *)&unk_1805F6980);
      v8 = v16;
      if ( v16 )
        sub_180132484(v16, 16LL, v14, (__int64 (__fastcall *)(_QWORD *))sub_180162080);
      else
        v8 = 0LL;
      if ( v8 )
      {
        for ( i = 0; i < *(_DWORD *)(a1 + 72); ++i )
        {
          v18 = 2LL * i;
          v24 = *(_OWORD *)(*(_QWORD *)(a1 + 88) + v18 * 8);
          v12 = sub_1802BD558(&v8[v18], &v24);
          if ( v12 < 0 )
            break;
          ++v9;
        }
      }
      else
      {
        v12 = -2147024882;
      }
    }
    else
    {
      v12 = sub_18026396C(v11, *(_QWORD *)(a1 + 88), *(_DWORD *)(a1 + 72), a2, (__int64)a3, (__int64)a4);
    }
    v13 = -1LL;
  }
  v19 = v23;
  if ( v23 )
  {
    if ( *(_DWORD *)v23 == 1 )
      --*(_DWORD *)(v23 + 8);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v23 + 8));
    v23 = 0LL;
  }
  if ( v12 >= 0 )
  {
    if ( !v9 )
      goto LABEL_30;
    v12 = sub_18026396C(v19, (_DWORD)v8, v9, a2, (__int64)a3, (__int64)a4);
  }
  if ( v9 )
  {
    v20 = v8;
    v21 = v9;
    do
    {
      if ( *((_BYTE *)v20 + 8) )
      {
        sub_1802AC0F8(*v20);
      }
      else if ( *v20 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v20 + 16LL))(*v20, v10, v13);
      }
      *((_BYTE *)v20 + 8) = 0;
      *v20 = 0LL;
      v20 += 2;
      --v21;
    }
    while ( v21 );
  }
LABEL_30:
  operator delete(v8);
  return (unsigned int)v12;
}
