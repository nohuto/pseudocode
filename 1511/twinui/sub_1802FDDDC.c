/*
 * XREFs of sub_1802FDDDC @ 0x1802FDDDC
 * Callers:
 *     sub_1802FD6F0 @ 0x1802FD6F0 (sub_1802FD6F0.c)
 *     sub_1802FD8B0 @ 0x1802FD8B0 (sub_1802FD8B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802FEA3C @ 0x1802FEA3C (sub_1802FEA3C.c)
 */

__int64 __fastcall sub_1802FDDDC(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v5; // rsi
  int v8; // edi
  __int64 v9; // rdi
  void *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v15; // [rsp+60h] [rbp+30h] BYREF
  __int64 v16; // [rsp+70h] [rbp+40h] BYREF

  *a4 = 0LL;
  v5 = *(_QWORD *)(a1 + 72);
  v15 = 0LL;
  v16 = 0LL;
  sub_180008184(&v15);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, void *, __int64 *))(*(_QWORD *)v5 + 24LL))(
         v5,
         a2,
         *(unsigned int *)(a3 + 16),
         &unk_1806B7AB8,
         &v15);
  if ( v8 >= 0 )
  {
    sub_180008184(&v16);
    v9 = v15;
    v16 = 0LL;
    v10 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    if ( v10 && (v11 = sub_1802FEA3C(v10), (v12 = v11) != 0) )
    {
      *(_DWORD *)(v11 + 24) = 5;
      sub_1800CE5C0((__int64 *)(v11 + 32), v9);
      v16 = v12;
      v8 = 0;
      sub_1800CE5C0((__int64 *)(a3 + 8), v12);
      v13 = v15;
      v15 = 0LL;
      *a4 = v13;
    }
    else
    {
      v8 = -2147024882;
    }
  }
  sub_180008184(&v16);
  sub_180008184(&v15);
  return (unsigned int)v8;
}
