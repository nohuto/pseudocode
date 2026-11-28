/*
 * XREFs of sub_1803E4870 @ 0x1803E4870
 * Callers:
 *     sub_1803E4938 @ 0x1803E4938 (sub_1803E4938.c)
 * Callees:
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_18013F61C @ 0x18013F61C (sub_18013F61C.c)
 *     sub_1801435A4 @ 0x1801435A4 (sub_1801435A4.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_180203D94 @ 0x180203D94 (sub_180203D94.c)
 *     sub_1803E4B34 @ 0x1803E4B34 (sub_1803E4B34.c)
 */

__int64 __fastcall sub_1803E4870(__int64 a1)
{
  _QWORD **v2; // rcx

  sub_1803E4B34(a1 + 216);
  v2 = *(_QWORD ***)(a1 + 208);
  *(_QWORD *)(a1 + 208) = 0LL;
  if ( v2 )
    sub_180203D94(v2);
  sub_1800B31EC((void **)(a1 + 200));
  sub_1800FCF00((volatile signed __int32 **)(a1 + 192));
  sub_1800CE624((__int64 *)(a1 + 184));
  sub_1801435A4((volatile signed __int32 **)(a1 + 176));
  sub_1800CE624((__int64 *)(a1 + 168));
  sub_1800CE624((__int64 *)(a1 + 160));
  sub_1800CE624((__int64 *)(a1 + 152));
  sub_1800CE624((__int64 *)(a1 + 144));
  sub_18013F61C((volatile signed __int32 **)(a1 + 136));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 88));
  *(_DWORD *)(a1 + 84) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
}
