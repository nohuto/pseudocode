/*
 * XREFs of sub_18008C148 @ 0x18008C148
 * Callers:
 *     sub_180016B44 @ 0x180016B44 (sub_180016B44.c)
 *     sub_180018F40 @ 0x180018F40 (sub_180018F40.c)
 *     sub_18001ACDC @ 0x18001ACDC (sub_18001ACDC.c)
 *     sub_18001CFD0 @ 0x18001CFD0 (sub_18001CFD0.c)
 *     sub_18003DFF0 @ 0x18003DFF0 (sub_18003DFF0.c)
 *     sub_18003E200 @ 0x18003E200 (sub_18003E200.c)
 *     sub_180074DD0 @ 0x180074DD0 (sub_180074DD0.c)
 *     sub_1800C1758 @ 0x1800C1758 (sub_1800C1758.c)
 *     sub_1800E2D20 @ 0x1800E2D20 (sub_1800E2D20.c)
 *     sub_1800F7790 @ 0x1800F7790 (sub_1800F7790.c)
 *     sub_18012B084 @ 0x18012B084 (sub_18012B084.c)
 *     sub_18024FEEC @ 0x18024FEEC (sub_18024FEEC.c)
 *     sub_1802F51C0 @ 0x1802F51C0 (sub_1802F51C0.c)
 *     sub_18047B2C0 @ 0x18047B2C0 (sub_18047B2C0.c)
 *     sub_1804F534C @ 0x1804F534C (sub_1804F534C.c)
 *     sub_180554B7C @ 0x180554B7C (sub_180554B7C.c)
 *     sub_180554E1C @ 0x180554E1C (sub_180554E1C.c)
 *     sub_180555358 @ 0x180555358 (sub_180555358.c)
 *     sub_1805558F4 @ 0x1805558F4 (sub_1805558F4.c)
 *     sub_180555D70 @ 0x180555D70 (sub_180555D70.c)
 * Callees:
 *     sub_18008BD20 @ 0x18008BD20 (sub_18008BD20.c)
 *     sub_18008BDE0 @ 0x18008BDE0 (sub_18008BDE0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18008C148(__int64 a1, __int64 a2, void **a3)
{
  unsigned int v4; // esi
  char *v5; // rax
  HRESULT (__fastcall ***v6)(void *, const IID *, void **); // rbx
  HRESULT (__fastcall *v7)(void *, const IID *, void **); // rdi
  HRESULT v8; // eax
  __int64 (__fastcall *v9)(volatile signed __int32 *); // rdi

  *a3 = 0LL;
  v4 = -2147024882;
  v5 = (char *)operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v6 = (HRESULT (__fastcall ***)(void *, const IID *, void **))v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 6) = 1;
    *(_QWORD *)v5 = &off_1805EEB30;
    *((_QWORD *)v5 + 1) = off_1805EEAF8;
    *((_QWORD *)v5 + 2) = off_1805EEAC0;
    *(_QWORD *)(v5 + 28) = 4LL;
    *((_QWORD *)v5 + 5) = 0LL;
    *((_QWORD *)v5 + 6) = 0LL;
    *((_QWORD *)v5 + 7) = 0LL;
    *((_QWORD *)v5 + 8) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = **v6;
    if ( v7 == sub_18008BD20 )
      v8 = sub_18008BD20(v6, &stru_1805EEB80, a3);
    else
      v8 = v7(v6, &stru_1805EEB80, a3);
    v4 = v8;
    v9 = (__int64 (__fastcall *)(volatile signed __int32 *))(*v6)[2];
    if ( v9 == sub_18008BDE0 )
      sub_18008BDE0((volatile signed __int32 *)v6);
    else
      v9((volatile signed __int32 *)v6);
  }
  return v4;
}
