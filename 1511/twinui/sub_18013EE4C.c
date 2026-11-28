/*
 * XREFs of sub_18013EE4C @ 0x18013EE4C
 * Callers:
 *     sub_18013EDB0 @ 0x18013EDB0 (sub_18013EDB0.c)
 * Callees:
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_18013EF10 @ 0x18013EF10 (sub_18013EF10.c)
 *     sub_18013EFDC @ 0x18013EFDC (sub_18013EFDC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18013EE4C(_QWORD *a1, _DWORD *a2, __int64 *a3)
{
  unsigned int v3; // esi
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  __int64 v9; // rdx
  _QWORD *v11; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v11 = 0LL;
  v7 = operator new(0x70uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = v7;
  if ( v7 )
  {
    sub_18013EF10(v7);
    v11 = v8;
    *v8 = &off_180616F30;
    v8[1] = off_180616EE8;
    v8[2] = off_180616EA0;
    v9 = *a3;
    *((_DWORD *)v8 + 24) = *a2;
    sub_1800B55AC(v8 + 5, v9);
    (*(void (__fastcall **)(_QWORD *))(*v8 + 8LL))(v8);
    *a1 = v8;
  }
  else
  {
    v3 = -2147024882;
  }
  sub_18013EFDC(&v11);
  return v3;
}
