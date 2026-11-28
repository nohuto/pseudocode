/*
 * XREFs of sub_1804B7478 @ 0x1804B7478
 * Callers:
 *     sub_1804B7460 @ 0x1804B7460 (sub_1804B7460.c)
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

ULONG __fastcall sub_1804B7478(__int64 a1, int a2, __int64 a3)
{
  _QWORD *v6; // rax
  int v7; // edi
  void *v8; // rbx
  ULONG result; // eax

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_1806597E0, a2);
  v6 = operator new(0x10uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = 0;
  v8 = v6;
  if ( v6 )
  {
    *v6 = a1;
    *((_DWORD *)v6 + 2) = a2;
    if ( !QueueUserWorkItem((LPTHREAD_START_ROUTINE)sub_1804B70A0, v6, 0) )
    {
      v7 = -2147467259;
      operator delete(v8);
    }
  }
  else
  {
    v7 = -2147024882;
  }
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 296LL))(a3);
  if ( (qword_18075F640 & 8) != 0 )
    return sub_1800E4BD8(RegHandle, &stru_18065AB50, v7);
  return result;
}
