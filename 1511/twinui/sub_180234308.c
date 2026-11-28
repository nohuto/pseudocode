/*
 * XREFs of sub_180234308 @ 0x180234308
 * Callers:
 *     sub_1802344D4 @ 0x1802344D4 (sub_1802344D4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_180234404 @ 0x180234404 (sub_180234404.c)
 *     sub_1802358AC @ 0x1802358AC (sub_1802358AC.c)
 *     sub_1803DE38C @ 0x1803DE38C (sub_1803DE38C.c)
 */

__int64 __fastcall sub_180234308(__int64 a1)
{
  void **v2; // rbx
  void *v3; // rcx

  *(_QWORD *)a1 = off_1805F2EE0;
  v2 = (void **)(a1 + 416);
  *(_QWORD *)(a1 + 32) = off_1805F2E78;
  *(_QWORD *)(a1 + 40) = off_1805F2E58;
  *(_QWORD *)(a1 + 80) = off_1805F2E20;
  *(_QWORD *)(a1 + 88) = off_1805F2DD8;
  sub_1802358AC(a1 + 416);
  operator delete(*v2);
  v3 = *(void **)(a1 + 368);
  if ( v3 )
  {
    operator delete(v3);
    *(_QWORD *)(a1 + 368) = 0LL;
    *(_QWORD *)(a1 + 376) = 0LL;
    *(_QWORD *)(a1 + 384) = 0LL;
  }
  sub_1803DE38C(a1 + 352);
  operator delete(*(void **)(a1 + 352));
  sub_180234404(a1 + 184);
  sub_1800CA7D0((__int64 *)(a1 + 168));
  sub_180008184((__int64 *)(a1 + 160));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 120));
  *(_DWORD *)(a1 + 116) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 104));
  sub_1801E589C((_QWORD *)(a1 + 32));
  return sub_1801E80B8(a1);
}
