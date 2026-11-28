/*
 * XREFs of sub_1804D4C00 @ 0x1804D4C00
 * Callers:
 *     sub_1804D78A0 @ 0x1804D78A0 (sub_1804D78A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18013F7D8 @ 0x18013F7D8 (sub_18013F7D8.c)
 *     sub_18013F888 @ 0x18013F888 (sub_18013F888.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18057FA90 @ 0x18057FA90 (sub_18057FA90.c)
 */

HRESULT __fastcall sub_1804D4C00(_QWORD *a1)
{
  __int64 v2; // rdx
  void *v3; // rcx
  _QWORD Parameter[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF

  sub_18013F7D8(Parameter);
  v6 = 0LL;
  sub_180008184(&v6);
  if ( (int)sub_18057FA90(*a1, v2, &v6) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 80LL))(v6);
  v3 = (void *)a1[1];
  if ( v3 )
    SetEvent(v3);
  sub_180008184(&v6);
  return sub_18013F888((__int64)Parameter);
}
