/*
 * XREFs of sub_1803C8714 @ 0x1803C8714
 * Callers:
 *     sub_1803C8AB4 @ 0x1803C8AB4 (sub_1803C8AB4.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_180538AC8 @ 0x180538AC8 (sub_180538AC8.c)
 */

__int64 __fastcall sub_1803C8714(__int64 a1)
{
  *(_QWORD *)a1 = off_1805ED820;
  *(_QWORD *)(a1 + 16) = off_1805ED848;
  *(_QWORD *)(a1 + 24) = off_1805ED760;
  *(_QWORD *)(a1 + 64) = off_1805ED8B0;
  *(_QWORD *)(a1 + 72) = off_1805ED8D0;
  *(_QWORD *)(a1 + 88) = &off_1805ED8F0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 208));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 248));
  sub_180538AC8(a1 + 176);
  sub_180538AC8(a1 + 144);
  sub_1800CA7D0((__int64 *)(a1 + 136));
  sub_1800CE624((__int64 *)(a1 + 128));
  sub_1800CA7D0((__int64 *)(a1 + 120));
  sub_1800CA7D0((__int64 *)(a1 + 112));
  sub_1800CE624((__int64 *)(a1 + 104));
  *(_DWORD *)(a1 + 84) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
}
