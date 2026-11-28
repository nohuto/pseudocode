/*
 * XREFs of sub_1803FAE64 @ 0x1803FAE64
 * Callers:
 *     sub_1803FAD80 @ 0x1803FAD80 (sub_1803FAD80.c)
 *     sub_1803FB690 @ 0x1803FB690 (sub_1803FB690.c)
 *     sub_1803FB6F0 @ 0x1803FB6F0 (sub_1803FB6F0.c)
 * Callees:
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C8B54 @ 0x1803C8B54 (sub_1803C8B54.c)
 *     sub_1803FB148 @ 0x1803FB148 (sub_1803FB148.c)
 */

void __fastcall sub_1803FAE64(__int64 a1)
{
  _BYTE v2[80]; // [rsp+20h] [rbp-58h] BYREF

  sub_1803C8B54(a1 + 184, (__int64)v2);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 464LL))(*(_QWORD *)(a1 + 40));
  sub_1803FB148(a1, 0LL);
  sub_1800E85E0((__int64)v2);
}
