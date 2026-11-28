/*
 * XREFs of sub_1800FB414 @ 0x1800FB414
 * Callers:
 *     sub_1800FB4A8 @ 0x1800FB4A8 (sub_1800FB4A8.c)
 *     sub_1803EA620 @ 0x1803EA620 (sub_1803EA620.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5810 @ 0x1800C5810 (sub_1800C5810.c)
 *     sub_1800FC4D4 @ 0x1800FC4D4 (sub_1800FC4D4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1800FB414(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  _BYTE v4[40]; // [rsp+20h] [rbp-28h] BYREF

  memset(v4, 0, 24);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 48LL))(a2);
  if ( (int)sub_1800C5810((__int64)v4, (HMODULE)&_ImageBase) >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2);
    sub_1800FC4D4(v3, v4);
  }
  sub_1800C57DC((__int64)v4);
}
