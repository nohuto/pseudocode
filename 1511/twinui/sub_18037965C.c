/*
 * XREFs of sub_18037965C @ 0x18037965C
 * Callers:
 *     sub_1803792D4 @ 0x1803792D4 (sub_1803792D4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180379488 @ 0x180379488 (sub_180379488.c)
 *     sub_1803797F0 @ 0x1803797F0 (sub_1803797F0.c)
 */

__int64 __fastcall sub_18037965C(__int64 a1, int a2, unsigned int *a3)
{
  __int64 v3; // rdi
  __int64 v7; // rdi
  void *v8; // rax
  __int64 v9; // rbx
  unsigned int v10; // eax
  __int64 *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF
  __int64 v17; // [rsp+60h] [rbp+18h] BYREF

  v3 = qword_18075FC18;
  *(_QWORD *)(a1 + 8) = &off_180658608;
  *(_DWORD *)(a1 + 28) = 1;
  *(_QWORD *)a1 = off_18067B9B0;
  *(_QWORD *)(a1 + 8) = off_18067B920;
  *(_QWORD *)(a1 + 16) = off_18067B9E8;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)a1 = off_18067BB18;
  v7 = 0LL;
  *(_QWORD *)(a1 + 8) = off_18067BA88;
  *(_QWORD *)(a1 + 16) = off_18067BA38;
  *(_DWORD *)(a1 + 36) = 100;
  *(_DWORD *)(a1 + 40) = 100;
  *(_QWORD *)(a1 + 44) = 100LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 2LL;
  *(_BYTE *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 116) = a2;
  v8 = operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v8 )
    v7 = sub_1803797F0(v8);
  v9 = *(_QWORD *)(a1 + 72);
  *(_QWORD *)(a1 + 72) = v7;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( *(_QWORD *)(a1 + 72) )
  {
    v11 = sub_180379488(&v16);
    v12 = *v11;
    *v11 = 0LL;
    v13 = *(_QWORD *)(a1 + 64);
    *(_QWORD *)(a1 + 64) = v12;
    v17 = v13;
    sub_180008184(&v17);
    v14 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v10 = *(_QWORD *)(a1 + 64) == 0LL ? 0x8007000E : 0;
  }
  else
  {
    v10 = -2147024882;
  }
  *a3 = v10;
  return a1;
}
