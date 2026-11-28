/*
 * XREFs of sub_1804B1430 @ 0x1804B1430
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18013F7D8 @ 0x18013F7D8 (sub_18013F7D8.c)
 *     sub_18013F888 @ 0x18013F888 (sub_18013F888.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18057FA90 @ 0x18057FA90 (sub_18057FA90.c)
 */

__int64 __fastcall sub_1804B1430(__int64 a1)
{
  __int64 v2; // rdx
  _QWORD Parameter[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+50h] [rbp+8h] BYREF

  sub_18013F7D8(Parameter);
  v5 = 0LL;
  sub_180008184(&v5);
  if ( (int)sub_18057FA90(*(_QWORD *)(a1 + 72), v2, &v5) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 80LL))(v5);
  sub_180008184(&v5);
  sub_18013F888((__int64)Parameter);
  return 0LL;
}
