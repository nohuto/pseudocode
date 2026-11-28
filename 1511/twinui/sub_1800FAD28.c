/*
 * XREFs of sub_1800FAD28 @ 0x1800FAD28
 * Callers:
 *     sub_1800FAE88 @ 0x1800FAE88 (sub_1800FAE88.c)
 * Callees:
 *     sub_1800FAAF0 @ 0x1800FAAF0 (sub_1800FAAF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800FAD28(volatile signed __int32 **a1, _QWORD *a2)
{
  unsigned int v2; // esi
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rbx
  __int64 v7; // r14
  __int64 (__fastcall *v8)(volatile signed __int32 *); // rdi

  v2 = 0;
  *a1 = 0LL;
  v5 = (volatile signed __int32 *)operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v6 = v5;
  if ( v5 )
  {
    v7 = qword_18075FC18;
    *((_DWORD *)v5 + 3) = 1;
    *(_QWORD *)v5 = off_1805F7460;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    *((_QWORD *)v6 + 2) = 0LL;
    *((_DWORD *)v6 + 6) = 0;
    *((_QWORD *)v6 + 4) = 0LL;
    *(_QWORD *)v6 = off_1805F7420;
    *((_QWORD *)v6 + 2) = *a2;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
    *a1 = v6;
    v8 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL);
    if ( v8 == sub_1800FAAF0 )
      sub_1800FAAF0(v6);
    else
      v8(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
