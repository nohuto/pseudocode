/*
 * XREFs of sub_18032EF70 @ 0x18032EF70
 * Callers:
 *     sub_18030A574 @ 0x18030A574 (sub_18030A574.c)
 *     sub_18030A8F8 @ 0x18030A8F8 (sub_18030A8F8.c)
 *     sub_18030AB3C @ 0x18030AB3C (sub_18030AB3C.c)
 *     sub_180317030 @ 0x180317030 (sub_180317030.c)
 *     sub_18033F86C @ 0x18033F86C (sub_18033F86C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CA304 @ 0x1802CA304 (sub_1802CA304.c)
 *     sub_180596678 @ 0x180596678 (sub_180596678.c)
 */

__int64 __fastcall sub_18032EF70(__int64 a1, char a2)
{
  char v2; // si
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rax

  v2 = a2;
  if ( a2 )
    v2 = (unsigned __int8)sub_180596678() == 0;
  sub_1802CA304(*(_BYTE **)(a1 + 288), v2);
  LOBYTE(v4) = v2;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(*(_QWORD *)(a1 + 296) + 8LL) + 48LL))(
    *(_QWORD *)(a1 + 296) + 8LL,
    v4);
  LOBYTE(v5) = v2;
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 304) + 48LL))(*(_QWORD *)(a1 + 304), v5);
  v6 = **(_QWORD **)(a1 + 296);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(v6 + 48))(*(_QWORD *)(a1 + 296), 512LL);
  else
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(v6 + 56))(*(_QWORD *)(a1 + 296), 512LL);
}
