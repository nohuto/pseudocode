/*
 * XREFs of sub_18012DFEC @ 0x18012DFEC
 * Callers:
 *     sub_18012DF50 @ 0x18012DF50 (sub_18012DF50.c)
 * Callees:
 *     sub_18008C368 @ 0x18008C368 (sub_18008C368.c)
 *     sub_18012E088 @ 0x18012E088 (sub_18012E088.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18012DFEC(_QWORD *a1, int *a2)
{
  unsigned int v2; // esi
  void *v5; // rax
  _DWORD *v6; // rax
  int v7; // ecx
  _DWORD *v8; // rdi
  _DWORD *v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v10 = 0LL;
  v5 = operator new(0x158uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 )
  {
    v6 = (_DWORD *)sub_18008C368((__int64)v5);
    v7 = *a2;
    v8 = v6;
    v10 = v6;
    v6[74] = v7;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 8LL))(v6);
    *a1 = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  sub_18012E088(&v10);
  return v2;
}
