/*
 * XREFs of sub_180042C5C @ 0x180042C5C
 * Callers:
 *     sub_180042BD0 @ 0x180042BD0 (sub_180042BD0.c)
 * Callees:
 *     sub_180042D24 @ 0x180042D24 (sub_180042D24.c)
 *     sub_180042DE0 @ 0x180042DE0 (sub_180042DE0.c)
 *     sub_180042E80 @ 0x180042E80 (sub_180042E80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180042C5C(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  __int64 (__fastcall *v4)(_QWORD *, const IID *, _QWORD *); // rsi
  unsigned int v5; // eax
  unsigned int v6; // edi
  void (__fastcall *v7)(_QWORD *); // rsi

  *a1 = 0LL;
  v2 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  if ( v2 )
  {
    sub_180042D24(v2);
    *v3 = off_1805FDE30;
    v3[1] = off_1805FDB18;
    v3[2] = off_1805FDAD0;
    v3[6] = off_1805FDE08;
    v4 = *(__int64 (__fastcall **)(_QWORD *, const IID *, _QWORD *))*v3;
    if ( (char *)v4 == (char *)sub_180042DE0 )
      v5 = sub_180042DE0(v3, &iid, a1);
    else
      v5 = v4(v3, &iid, a1);
    v6 = v5;
    v7 = *(void (__fastcall **)(_QWORD *))(*v3 + 16LL);
    if ( (char *)v7 == (char *)sub_180042E80 )
      sub_180042E80(v3);
    else
      v7(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
