/*
 * XREFs of sub_1800310CC @ 0x1800310CC
 * Callers:
 *     sub_180031684 @ 0x180031684 (sub_180031684.c)
 *     sub_1800320D0 @ 0x1800320D0 (sub_1800320D0.c)
 * Callees:
 *     sub_1800239F0 @ 0x1800239F0 (sub_1800239F0.c)
 *     sub_1800FE9B0 @ 0x1800FE9B0 (sub_1800FE9B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800310CC(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, int a5, __int64 *a6)
{
  int v8; // edi
  __int64 v9; // rsi
  __int64 v10; // r14
  _QWORD *v11; // rax
  __int64 v12; // rbx
  __int64 v13; // r15
  __int64 v14; // r15
  unsigned __int64 v15; // rax
  char *v16; // rax
  void *v17; // rcx
  char *v18; // rdi
  int v19; // edx
  __int64 v20; // rcx
  __int64 (__fastcall *v21)(__int64, _QWORD *); // rdi
  int v22; // eax
  void (__fastcall *v23)(__int64); // rsi
  __int64 v24; // rsi

  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD *))(**(_QWORD **)(a1 + 464) + 24LL))(
         *(_QWORD *)(a1 + 464),
         a2,
         1LL,
         a4);
  if ( v8 >= 0 )
  {
    v9 = *(_QWORD *)(a1 + 456);
    v10 = *(_QWORD *)(a1 + 440);
    v11 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v12 = (__int64)v11;
    if ( v11 )
    {
      v11[1] = &off_180657FF8;
      *((_DWORD *)v11 + 5) = 1;
      v13 = qword_18075FC18;
      *v11 = off_1805F9C18;
      v11[1] = off_1805F9BF0;
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
      *(_QWORD *)v12 = off_1805F9BC8;
      *(_QWORD *)(v12 + 8) = off_1805F9BA0;
      *(_QWORD *)(v12 + 24) = 0LL;
      *(_DWORD *)(v12 + 32) = 1;
      v14 = *a6;
      *(_QWORD *)(v12 + 40) = *a6;
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      *(_QWORD *)(v12 + 48) = v10;
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      *(_QWORD *)(v12 + 56) = v9;
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      v15 = 4LL * *(int *)(v12 + 32);
      if ( !is_mul_ok(*(int *)(v12 + 32), 4uLL) )
        v15 = -1LL;
      v16 = (char *)operator new(v15, (const struct std::nothrow_t *)&unk_1805F6980);
      v17 = *(void **)(v12 + 24);
      v18 = v16;
      *(_QWORD *)(v12 + 24) = 0LL;
      operator delete(v17);
      *(_QWORD *)(v12 + 24) = v18;
      if ( v18 )
      {
        v19 = 0;
        if ( *(int *)(v12 + 32) > 0 )
        {
          v20 = 0LL;
          do
          {
            *(_DWORD *)&v18[v20] = 0;
            ++v19;
            v20 += 4LL;
          }
          while ( v19 < *(_DWORD *)(v12 + 32) );
        }
        v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a4 + 224LL))(*a4, v12);
        if ( v8 >= 0 )
        {
          v21 = *(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v12 + 24LL);
          if ( v21 == sub_1800239F0 )
            v22 = sub_1800239F0(v12, (_QWORD *)*a4);
          else
            v22 = v21(v12, (_QWORD *)*a4);
          v8 = v22;
        }
      }
      else
      {
        v8 = -2147024882;
      }
      v23 = *(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL);
      if ( (char *)v23 == (char *)sub_1800FE9B0 )
        sub_1800FE9B0(v12);
      else
        v23(v12);
    }
    else
    {
      v8 = -2147024882;
    }
  }
  v24 = *a6;
  if ( *a6 )
  {
    *a6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  return (unsigned int)v8;
}
