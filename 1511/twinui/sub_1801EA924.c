/*
 * XREFs of sub_1801EA924 @ 0x1801EA924
 * Callers:
 *     sub_1801EA564 @ 0x1801EA564 (sub_1801EA564.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801EA924(__int64 a1)
{
  __int64 v2; // rsi
  __int64 result; // rax

  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  v2 = qword_18075FC18;
  *(_QWORD *)(a1 + 16) = off_18065C450;
  *(_QWORD *)(a1 + 24) = off_18065C430;
  *(_QWORD *)(a1 + 32) = off_18065C3F8;
  *(_QWORD *)(a1 + 48) = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_18065C608;
  *(_QWORD *)(a1 + 16) = off_18065C5C8;
  *(_QWORD *)(a1 + 24) = off_18065C5A8;
  *(_QWORD *)(a1 + 32) = off_18065C570;
  result = a1;
  *(_BYTE *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 60) = 1;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  return result;
}
