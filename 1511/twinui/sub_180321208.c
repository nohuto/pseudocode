/*
 * XREFs of sub_180321208 @ 0x180321208
 * Callers:
 *     sub_180315F88 @ 0x180315F88 (sub_180315F88.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F7A88 @ 0x1802F7A88 (sub_1802F7A88.c)
 *     sub_180309E24 @ 0x180309E24 (sub_180309E24.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

void __fastcall sub_180321208(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx

  v4 = sub_180309E24(*(_QWORD *)(a1 + 216));
  *(_DWORD *)(v4 + 244) = SHCORE_130(53LL);
  if ( *(_DWORD *)(a1 + 204) == 1 )
  {
    sub_1802F7A88(a1 + 240);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 480LL))(a2, a1 + 240);
  }
  GsDriverEntry_0(a1 + 224, *(_QWORD *)(a1 + 216));
  sub_1801489A4(a1 + 208);
}
