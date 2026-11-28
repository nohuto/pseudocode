/*
 * XREFs of sub_18024AD24 @ 0x18024AD24
 * Callers:
 *     sub_18024B3D0 @ 0x18024B3D0 (sub_18024B3D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 */

void __fastcall sub_18024AD24(__int64 a1)
{
  unsigned __int64 i; // rdi

  *(_QWORD *)a1 = off_180664708;
  sub_180008184((__int64 *)(a1 + 112));
  sub_180008184((__int64 *)(a1 + 104));
  sub_1800C57DC(a1 + 80);
  sub_1800B31EC((void **)(a1 + 64));
  for ( i = 0LL; i < *(_QWORD *)(a1 + 24); ++i )
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(a1 + 16) + 8 * i));
  sub_1801E312C(a1 + 16);
  sub_1801E312C(a1 + 16);
  *(_DWORD *)(a1 + 12) = -1073741823;
}
