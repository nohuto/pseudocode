/*
 * XREFs of sub_180201D44 @ 0x180201D44
 * Callers:
 *     sub_180201DDC @ 0x180201DDC (sub_180201DDC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004AB08 @ 0x18004AB08 (sub_18004AB08.c)
 *     sub_18004B574 @ 0x18004B574 (sub_18004B574.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_180201D44(__int64 a1)
{
  sub_18004B574(a1 + 208);
  sub_1800FCF00((volatile signed __int32 **)(a1 + 200));
  sub_180008184((__int64 *)(a1 + 192));
  sub_1800CE624((__int64 *)(a1 + 184));
  sub_1800CE624((__int64 *)(a1 + 176));
  sub_18004AB08((volatile signed __int32 **)(a1 + 160));
  sub_180008184((__int64 *)(a1 + 152));
  sub_1800CA7D0((__int64 *)(a1 + 144));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  *(_DWORD *)(a1 + 92) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
}
