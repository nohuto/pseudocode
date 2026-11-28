/*
 * XREFs of sub_180333230 @ 0x180333230
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 *     sub_180315468 @ 0x180315468 (sub_180315468.c)
 *     sub_1803301D0 @ 0x1803301D0 (sub_1803301D0.c)
 * Callees:
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803332C0 @ 0x1803332C0 (sub_1803332C0.c)
 */

void __fastcall sub_180333230(__int64 a1)
{
  size_t v2; // rax
  void *v3; // rax
  void *v4; // rbx
  __int64 v5; // rdx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64)(*(_DWORD *)(a1 + 216) + 2) << 7;
  if ( !is_mul_ok(*(_DWORD *)(a1 + 216) + 2, 0x80uLL) )
    v2 = -1LL;
  v3 = operator new(v2, (const struct std::nothrow_t *)&unk_1805F6980);
  v4 = v3;
  if ( v3 )
  {
    v6 = -1;
    sub_1803332C0(a1, v3, &v6);
    v5 = (unsigned int)(v6 + 1);
    if ( (int)v5 > 0 )
      SetTransitionVisualProperties(0LL, v5, v4);
    operator delete(v4);
  }
}
