/*
 * XREFs of sub_1804E2794 @ 0x1804E2794
 * Callers:
 *     sub_1804E28A0 @ 0x1804E28A0 (sub_1804E28A0.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_1804E2938 @ 0x1804E2938 (sub_1804E2938.c)
 */

__int64 __fastcall sub_1804E2794(__int64 a1)
{
  void **v1; // rbx
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (void **)(a1 + 208);
  sub_1804E2938(a1 + 208, &v4, **(_QWORD **)(a1 + 208), *(_QWORD *)(a1 + 208));
  operator delete(*v1);
  sub_1800CE624((__int64 *)(a1 + 200));
  sub_1800CA7D0((__int64 *)(a1 + 192));
  sub_1800CA7D0((__int64 *)(a1 + 184));
  sub_1800FCF00((volatile signed __int32 **)(a1 + 176));
  sub_1800CE624((__int64 *)(a1 + 168));
  sub_1800CE624((__int64 *)(a1 + 160));
  sub_1800CE624((__int64 *)(a1 + 152));
  sub_1800CA7D0((__int64 *)(a1 + 144));
  *(_DWORD *)(a1 + 132) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 32));
  return sub_1801E80B8(a1);
}
