/*
 * XREFs of sub_1803E0FA4 @ 0x1803E0FA4
 * Callers:
 *     sub_1803E1340 @ 0x1803E1340 (sub_1803E1340.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_1803E3474 @ 0x1803E3474 (sub_1803E3474.c)
 */

__int64 __fastcall sub_1803E0FA4(__int64 a1)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 216);
  if ( v1 )
  {
    sub_1803E3474(a1, v1, *(_QWORD *)(a1 + 224));
    operator delete(*(void **)(a1 + 216));
    *(_QWORD *)(a1 + 216) = 0LL;
    *(_QWORD *)(a1 + 224) = 0LL;
    *(_QWORD *)(a1 + 232) = 0LL;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 176));
  sub_180008184((__int64 *)(a1 + 160));
  sub_1800CA7D0((__int64 *)(a1 + 144));
  *(_DWORD *)(a1 + 132) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 120));
  sub_1801E589C((_QWORD *)(a1 + 32));
  return sub_1801E80B8(a1);
}
