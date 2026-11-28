/*
 * XREFs of sub_1804FE848 @ 0x1804FE848
 * Callers:
 *     sub_1804FE144 @ 0x1804FE144 (sub_1804FE144.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804FE848(__int64 a1)
{
  __int64 v2; // rsi
  __int64 result; // rax

  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  v2 = qword_18075FC18;
  *(_QWORD *)(a1 + 16) = &off_18069BBF8;
  *(_QWORD *)(a1 + 24) = off_18069BB58;
  *(_QWORD *)(a1 + 40) = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_18069BBC8;
  *(_QWORD *)(a1 + 16) = &off_18069BB78;
  *(_QWORD *)(a1 + 24) = off_18069BB58;
  result = a1;
  *(_QWORD *)(a1 + 48) = 0LL;
  return result;
}
