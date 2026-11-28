/*
 * XREFs of sub_1805CE588 @ 0x1805CE588
 * Callers:
 *     sub_1805CE570 @ 0x1805CE570 (sub_1805CE570.c)
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall sub_1805CE588(__int64 a1, int a2, __int64 a3)
{
  int v4; // ebx
  _QWORD *v6; // rax
  void *v7; // rdi

  v4 = a2;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_180658D80, a2);
  _InterlockedOr64(&qword_180762108, 0x80000uLL);
  v6 = operator new(0x10uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v6;
  if ( !v6 )
  {
    v4 = -2147024882;
    goto LABEL_10;
  }
  *v6 = a1;
  *((_DWORD *)v6 + 2) = v4;
  if ( v4 >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 296LL))(a3);
    if ( QueueUserWorkItem((LPTHREAD_START_ROUTINE)sub_1805CE230, v7, 0) )
    {
      v4 = 0;
      goto LABEL_10;
    }
    v4 = -2147467259;
  }
  operator delete(v7);
LABEL_10:
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_180658FF0, v4);
}
