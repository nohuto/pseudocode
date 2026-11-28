/*
 * XREFs of sub_1804B6FAC @ 0x1804B6FAC
 * Callers:
 *     sub_1804B6F90 @ 0x1804B6F90 (sub_1804B6F90.c)
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall sub_1804B6FAC(__int64 a1, int a2, int a3, __int64 a4)
{
  _QWORD *v8; // rax
  int v9; // edi
  void *v10; // rsi

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065A860, a2);
  v8 = operator new(0x10uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v9 = 0;
  v10 = v8;
  if ( v8 )
  {
    *v8 = a1;
    *((_DWORD *)v8 + 3) = a2;
    *((_BYTE *)v8 + 8) = a3 == 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 296LL))(a4);
    if ( !QueueUserWorkItem((LPTHREAD_START_ROUTINE)sub_1804B69E0, v10, 0) )
    {
      v9 = -2147467259;
      operator delete(v10);
    }
  }
  else
  {
    v9 = -2147024882;
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_180659D00, v9);
}
