/*
 * XREFs of sub_18028438C @ 0x18028438C
 * Callers:
 *     sub_180284530 @ 0x180284530 (sub_180284530.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_18028447C @ 0x18028447C (sub_18028447C.c)
 *     sub_180284630 @ 0x180284630 (sub_180284630.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall sub_18028438C(__int64 a1)
{
  *(_QWORD *)a1 = &off_18066A5A0;
  *(_QWORD *)(a1 + 8) = off_18066A560;
  *(_QWORD *)(a1 + 16) = off_18066A580;
  sub_180284630(a1);
  sub_180008184((__int64 *)(a1 + 232));
  sub_180008184((__int64 *)(a1 + 224));
  sub_1800FCF00((volatile signed __int32 **)(a1 + 216));
  sub_18028447C(a1 + 80);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  *(_DWORD *)(a1 + 28) = -1073741823;
}
