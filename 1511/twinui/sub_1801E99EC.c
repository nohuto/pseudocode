/*
 * XREFs of sub_1801E99EC @ 0x1801E99EC
 * Callers:
 *     sub_1801E982C @ 0x1801E982C (sub_1801E982C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E99EC(__int64 a1)
{
  __int64 v2; // rsi
  __int64 result; // rax

  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  v2 = qword_18075FC18;
  *(_QWORD *)(a1 + 16) = off_18065C2F8;
  *(_QWORD *)(a1 + 24) = off_18065C2D8;
  *(_QWORD *)(a1 + 40) = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_18065C398;
  *(_QWORD *)(a1 + 16) = off_18065C358;
  *(_QWORD *)(a1 + 24) = off_18065C338;
  result = a1;
  *(_QWORD *)(a1 + 48) = 0LL;
  return result;
}
